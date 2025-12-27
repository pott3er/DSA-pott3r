#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int>stack1;
    int value;
    cout<<"Enter the value:\n";
    for(int i=0;i<=6;i++){
        cin>>value;
        stack1.push(value);
    }
    if(stack1.empty()){
        cout<<"Stack is empty\n";
    } else {
        cout<<"Stack is not empty\n";
    }
    if(!stack1.empty()){
        cout<<"Top element: "<<stack1.top()<<endl;}
        cout<<"Popping elements:\n";
        while(!stack1.empty()){
            cout<<stack1.top();
            stack1.pop();
            cout<<endl;
        }
return 0; 
   }