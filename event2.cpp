#include <Windows.h>
#include <iostream>

int main(){
    HANDLE event = OpenEvent(
        EVENT_MODIFY_STATE,
        FALSE,
        "SecondEvent"
    );

    if (event != NULL){
        SetEvent(event);
        std::cout << "Process has started";
        CloseHandle(event);
    }
}
