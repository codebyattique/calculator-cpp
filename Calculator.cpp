#include <iostream>
using namespace std;
int main(){
    int choice;
    double num1, num2;

    do
    {
    // Menu
    cout<<"Simple Calculator"<<endl;
    cout<<"1. Additon"<<endl;
    cout<<"2. Subtractiion"<<endl;
    cout<<"3. multiplication"<<endl;
    cout<<"4. Division"<<endl;
    cout<<"5. Exit"<<endl;
    cout<<"Enter your Choice"<<endl;
    cin>>choice;
    if (choice>= 1 && choice <= 4)
    {
        cout<<"Enter First Number ";
        cin>>num1;
        
        cout<<"Enter Second Number ";
        cin>>num2;
    }
    switch (choice)
    {
    case 1:
        cout<<"Result: " <<num1 + num2<<endl;
        break;
    case 2:
        cout<<"Result: "<<num1 - num2<<endl;
    case 3:
        cout<<"Result: "<<num1 * num2<<endl;
    case 4:
        cout<<"Result: "<<num1 / num2<<endl;
    case 5:
        cout<<"Exiting Calculator. Good Bye!"<<endl;
    default:
        cout<<"Invalid Choice"<<endl;
        break;
    }
    } while (choice != 5);

    return 0;
}