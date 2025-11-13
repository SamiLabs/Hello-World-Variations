#include <iostream>

using namespace std;

int main()
{
    cout << "\033[38;2;255;215;0m"
        << "Hello World!"
        << "\033[0m" << endl;
    return 0;
}