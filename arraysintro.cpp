#include<iostream>
using namespace std;
void printarr(int arr[] , int size){

    for(int i=0;i<size;i++){
        cout<<" "<<arr[i]<<endl;

    }
}
int main(){

int size=10;
int arr[10]={1,2,43,9};
printarr(arr,size);
cout<<"size of array is " <<sizeof(arr)/sizeof(int)<<endl;


}