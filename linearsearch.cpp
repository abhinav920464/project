#include<iostream>
using namespace std;
bool search(int arr[],int size,int key){
    for(int i=0;i<size;i++){
     if(arr[i] == key){
        return 1;
     }
     return 0;
    }
}
int main(){

     int arr[10]={1,2,21,32,45,-12,11,3,98,-65};
     int key;
     cout<<"enter the key to search for :"<<endl;
     cin>>key;
     bool found=search(arr,10,key);
     if(found){
        cout<<"is present"<<endl;
     }
     else {
        cout<<"is absent"<<endl;
     }

return 0;

}