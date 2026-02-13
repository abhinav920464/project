#include<iostream>
using namespace std;
int main() {
    int n,i=1;
    cout<<"enter n:"<<endl;
    cin>>n;
 while(i<=n){
int j=1;
    while(j<=i){
        cout<<"* ";
    
        j++;
       
    }
    cout<<endl;
    i++;
 }

 int row=1;
    cout<<"enter n:"<<endl;
    cin>>n;
 while(row<=n){
int col=1;
    while(col<=row){
        cout<<" "<<row;
    
        col++;
       
    }
    cout<<endl;
    row++;
 }
  
}