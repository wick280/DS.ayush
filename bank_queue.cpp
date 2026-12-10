//write a c++ program to store five customer token numbers in a queue and serve the customers in the same order in which they recieved their tokens.
#include <iostream>
using namespace std;
 
int main(){
    int queue[5];
    int front = 0;
    int rear = 0;
    for (int i = 0; i < 5; i++){
        cout << "Enter token number for customer " << i + 1 << ": ";
        cin >> queue[rear];
        rear++;

    }

    cout << "Serving customers in order:" << endl;
    while(front < rear){
        cout<<"serving customer with token number: "<<queue[front]<<endl;
        front++;
        
    }
}
