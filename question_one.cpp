#include<iostream>
using namespace std;
int main() {

char ch;
cout<<"enter ch :"<<endl;
cin>>ch;
 if('A'<=ch&& ch<='Z') {
    cout<<"ch is upper case"<<endl;
}
else if('a'<=ch&& ch<='z') {
    cout<<"ch is lower case"<<endl;
}
else if(0<=ch&& ch<=9) {
    cout<<"ch is numeric"<<endl;
}

}