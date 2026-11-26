#include <Windows.h>
#include <conio.h>
#include <iostream>

//!!! Функционал дочерних программ идентичен, разнятся только название процессов
//по этой причине коментарии указаны только для первого события

int main(){
    //Создание 3 событий для ожидания
    HANDLE event1 = CreateEvent(
        NULL,
        FALSE,
        FALSE,
        "FirstEvent"
    );

    HANDLE event2 = CreateEvent(
        NULL,
        FALSE,
        FALSE,
        "SecondEvent"
    );

    HANDLE event3 = CreateEvent(
        NULL,
        FALSE,
        FALSE,
        "ThirdEvent"
    );

    //Добавление всех созданных событий в массив
    HANDLE events[3] = {event1, event2, event3};

    std::cout << "Waiting process...\n";

    //Функция ожидания запуска процесса с указарнием тайм-аута в 10 секунд
    DWORD result = WaitForMultipleObjects(
        3,
        events,
        FALSE,
        10000);

    //проверка полученного результата из функции ожидания
    switch (result) {
        case WAIT_OBJECT_0:
            std::cout << "Catched event number 1";
            break;
        case WAIT_OBJECT_0 + 1:
            std::cout << "Catched event number 2";
            break;
        case WAIT_OBJECT_0 + 2:
            std::cout << "Catched event number 3";
            break;
        case WAIT_TIMEOUT:
            std::cout << "After 10 second no events was started";
            break;
    }

    _getch();

    return 0;
}
