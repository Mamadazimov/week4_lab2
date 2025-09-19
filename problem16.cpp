#include <iostream>
using namespace std;
int main() {
    int score;
    cin >> score;
    switch (score/10) {
        case 10:
        case 9:
            cout << "Your score is A" << endl;
            break;
            case 8:
            cout << "Your score is B" << endl;
            break;
            case 7:
            cout << "Your score is C" << endl;
            break;
            case 6:
            cout << "Your score is D" << endl;
            break;
            case 5:
            case 4:
            case 3:
            case 2:
            case 1:
            case 0:
            cout << "Your score is F" << endl;
            break;
            default:
            cout << "Invalid score" << endl;

    }
}
