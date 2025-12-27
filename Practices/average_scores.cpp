#include<iostream>
using namespace std;
//function to input scores for 10 students
void inputScores(int scores[],int size){
    cout<<"Enter the scores of" <<size <<" students:\n";
    for(int i=0; i<size;i++){
        cin>>scores[i];
    }
}  
//function to find and return the highest score
int highestScore(int scores[],int size){
    int highest=scores[0];
    for(int i=1;i<size;i++){
        if(scores[i]>highest){
            highest=scores[i];
        }
    }
    return highest;
}
//function to calculate and return the average score
double averageScore(int scores[],int size){
    int sum = 0;
    for(int i=0;i<size;i++){
        sum+=scores[i];
    } return(double)sum/size;
}
int main (){
    const int SIZE=10;
    int scores[SIZE];

    //input the scores
    inputScores(scores,SIZE);
    //output highest score
    cout<<"Highest Score:"<<highestScore(scores,SIZE)<<endl;
    //Output average sscore
    cout<<"Average Score:"<<averageScore(scores,SIZE)<<endl;
    return 0;
}