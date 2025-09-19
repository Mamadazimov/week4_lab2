#include <iostream>
using namespace std;
int main() {
    char language;
    cin >> language;
    switch (language) {
        case 'e':
            case 'E':
            cout<<"Hello"<<endl;
            break;
        case 'g':
            case 'G':
            cout<<"Hallo"<<endl;
            break;
        case 'r':
            case 'R':
            cout<<"Привет"<<endl;
        case 'u':
            case 'U':
            cout<<"Salom"<<endl;
            break;
            default:
            cout<<"Idk this language"<<endl;

    }
}