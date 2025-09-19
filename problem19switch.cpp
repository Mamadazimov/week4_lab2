#include <iostream>
using namespace std;
int main() {
    float weight;
    int smth = 0;
    cout<<"Enter the weight:";
    cin>>weight;
    if (weight<=1 && weight>0)
        smth = 1;
    else if (weight<=3 && weight>1)
        smth = 2;
    else if (weight<=10 && weight>3)
        smth = 3;
    else if (weight<=20 && weight>10)
        smth = 4;
    else if (weight>20)
        smth = 5;


    switch (smth) {
    case 1:
        cout << "The cost is 3500\n";
        break;
    case 2:
        cout << "The cost is 4500\n";
        break;
    case 3:
        cout << "The cost is 7000\n";
        break;
    case 4:
        cout << "The cost is 10000\n";
        break;
        case 5:
            cout << "Cant be shipped\n";
    default:
        cout << "The cost is invalid\n";
}

}