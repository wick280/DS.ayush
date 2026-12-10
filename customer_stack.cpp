//write a cpp programe to store 5 cancled numbers in a stack and display the cancled orders starting from the msot recently cancled order
#include <iostream>

using namespace std;

int main(){
    int stack[5];
    int top = -1;

    cout<<"Enter cancelled orders: "<<endl;
    for(int i=0; i<5; i++){
        cin>>stack[++top];
    }

    cout<<"Displaying cancelled orders starting from the most recently cancelled order: "<<endl;
    while(top >= 0){
        cout<<stack[top--]<<endl;
    }
    return 0;
}
