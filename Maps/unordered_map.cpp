#include<unordered_map>
#include<string>
#include<iostream>
using namespace std;
unordered_map<string,int>car;
int main(){
car["Dodge"]=1991;
 // or like this:car.insert({"Dodge",1991});
cout<<"Car Name: "<<car["Dodge"];
//car.insert({"Ford",1965});
car["Ford"]=1965;
cout<<"\nCar Name: "<<car["Ford"];
car["Chevrolet"]=2020;
cout<<"\nCar Name: "<<car["Chevrolet"];
car["BMW"]=2018;
cout<<"\nCar Name: "<<car["BMW"];
cout<<"\n\nDisplaying all car names and their manufacturing years:\n";
for(auto it=car.begin();it!=car.end();it++){
    cout<<"Car Name: "<<it->first<<" , Manufacturing Year: "<<it->second<<endl;
}       
cout<<"\nTotal number of cars: "<<car.size()<<endl;
if(car.find("Ford")!=car.end()){
    cout<<"Ford is found in the unordered map.\n";
} else {
    cout<<"Ford is not found \n";
}
car.erase("BMW");
if(car.empty()){
    cout<<"No Entries";
}
// for(auto $p:car){
//     cout<<p.first<<" "<<p.second<<endl;
// }
for(auto it=car.begin();it!=car.end();++it){
    cout<<it->first<<" "<<it->second<<endl;
}

    return 0;
}

