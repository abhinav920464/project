#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter n :"<<endl;
cin>>n;
int i=1;
while(i<=n){
    int space = i-1;
   while(space>0){
    cout<<" ";
    space--;

   }
   int j=1;
   int a=i;
   while(j<=n-i+1){
    cout<<""<<a;
    j++;
    a++;
   }
   cout<<endl;
   i++;


}
}