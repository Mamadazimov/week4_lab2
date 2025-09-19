#include <iostream>
using namespace std;
int main() {
    int day, number_of_days, future_day;
    cout << "Enter date: ";
    cin >> day;
    cout << "Enter number of days elapsed since today: ";
    cin >> number_of_days;
    future_day = (day + number_of_days)%7;
    switch (day) {
        case 0:
            cout << "today is Sunday" << endl;
            break;
        case 1:
            cout << "today is Monday" << endl;
            break;
        case 2:
            cout << "today is Tuesday" << endl;
            break;
        case 3:
            cout << "today is Wednesday" << endl;
            break;
        case 4:
            cout << "today is Thursday" << endl;
            break;
        case 5:
            cout << "today is Friday" << endl;
            break;
        case 6:
            cout << "today is Saturday" << endl;
            break;

        default:
            cout << "Invalid date" << endl;
            return 0;
    }
    switch (future_day) {
        case 0:
            cout << "your future day is Sunday"<< endl;
            break;
            case 1:
            cout << "your future day is Monday"<< endl;
            break;
            case 2:
            cout << "your future day is Tuesday"<< endl;
            break;
            case 3:
            cout << "your future day is Wednesday"<< endl;
            break;
            case 4:
            cout << "your future day is Thursday"<< endl;
            break;
            case 5:
            cout << "your future day is Friday"<< endl;
            break;
            case 6:
            cout << "your future day is Saturday"<< endl;
            break;
    }
    return 0;
    }
