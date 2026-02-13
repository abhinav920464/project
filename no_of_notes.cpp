#include<iostream>
using namespace std;
int main(){

int amount;
cout<<"enter amount :"<<endl;
cin>>amount;

switch(1) {
case 1: cout<<" "<<amount/100<<endl;
amount=amount%100;
case 2: cout<<" "<<amount/50<<endl;
amount=amount%50;
case 3: cout<<" "<<amount/20<<endl;
amount=amount%20;
case 4: cout<<" "<<amount/1<<endl;
}
}