#include <iostream>
using namespace std;
int main() {
    char a;
    cin >> a;
    switch (a) {
        case 'g':
        case 'G':
            cout << "Go!";
            break;
        case 'y':
        case 'Y':
            cout << "Get ready!";
            break;
        case 'r':
        case 'R':

            cout << "Stop!";
            break;
        default:
            cout << "Wrong color!";


    }
}