#include <iostream>
using namespace std;
int main() {
    float num;
    cin >> num;
    switch ((num<0)-(num>0)) {
        case 0:
            cout << "Number is zero";
            break;
            case 1:
            cout << "Number is negative";
            break;
            case -1:
            cout << "Number is positive";
            break;
            default:
            cout << "Not a number" << endl;

    }
}