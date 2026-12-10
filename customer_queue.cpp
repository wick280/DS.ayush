//write a programme to store 5 customer order in a queue and process the orders in the same order they were recieved
#include <iostream>
using namespace std;

int main(){
    int queue[5];
    int front = 0;
    int rear = 0;

    cout<<"Enter customer orders: "<<endl;
    for(int i=0; i<5; i++){
        cin>>queue[rear];
        rear++;
    }

    cout<<"Processing orders: "<<endl;
    while(front < rear){
        cout<<queue[front]<<endl;
        front++;
    }
    return 0;
}
