// write a C++ Program to store five recently stored customer token numbers in stack and display the service history starting from the most recently served customer
#include <iostream>
using namespace std;

int main(){

    int stack[5];
    int top = -1;
    for (int i = 0; i <5; i++){
        cout << "enter token number for customer "<< i + 1 << ": ";
        cin >> stack[++top];

    }
    cout << "Service history starting from the most recently served customer: " << endl;
    while(top >= 0){
        cout << "Customer with token number: " << stack[top--] << endl;
    }
    cout << "No more customers to serve." << endl;
    return 0;

}
