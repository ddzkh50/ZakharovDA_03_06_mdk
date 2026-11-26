#include <Windows.h>
#include <iostream>

int main(){
    //Открытие события при запуске программы
    HANDLE event = OpenEvent(
        EVENT_MODIFY_STATE,
        FALSE,
        "FirstEvent"
    );

    //Проверка на пустое событие
    if (event != NULL){
        //Старт события
        SetEvent(event);

        std::cout << "Process has started";

        //Закрытие события
        CloseHandle(event);
    }
}
