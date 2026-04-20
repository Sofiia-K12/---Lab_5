#include <iostream>
#include <windows.h>
#include "class.h"

using namespace std;

int main()
{
    SetConsoleOutputCP(65001);

    cout << "[OnlineMusic]\n";
    OnlineMusic om(4);
    om.ShowInfo();

    cout << "\n[OfflineMusic]\n";
    OfflineMusic off(5);
    off.ShowInfo();

    cout << "\n[AudioBook]\n";
    AudioBook ab(6);
    ab.ShowInfo();

    cout << "\n[HybridItem]\n";
    HybridItem hi(7);
    hi.ShowInfo();

    cout << "\nProgram finished\n";

    return 0;
}