#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<string>queue1;
    string value;
    cout<<"Enter the string values:\n";
    for(int i=0;i<=5;i++){
        cin>>value;
        queue1.push(value);
    }
    if(queue1.empty()){
        cout<<"The queue is empty\n";
    }
    if(!queue1.empty()){
        cout<<"Front Element:\n"<<queue1.front()<<endl;
        cout<<"Back Element:\n"<<queue1.back()<<endl;
    }
    cout<<"Dequeue elements:\n";
    while(!queue1.empty()){
        cout<<queue1.front()<<" ";
        queue1.pop();
    }
    return 0;
}
