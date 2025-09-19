#include <iostream>
using namespace std;
int main() {
    float weight;
    cout<<"Enter the weight";
    cin>>weight;
    if (weight > 0 && weight <=1)
        cout<<"The cost is 3500"<<endl;
    else if (weight > 0 && weight <=3)
        cout<<"The cost is 5500"<<endl;
    else if (weight >3 && weight <=10)
        cout<<"The cost is 8500"<<endl;
    else if (weight >10 && weight <=20)
        cout<<"The cost is 10500"<<endl;
    else if (weight >20)
        cout<<"cant be shipped"<<endl;
    else
        cout<<"The weight is invalid"<<endl;
    return 0;
}