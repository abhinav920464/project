#include<iostream>
using namespace std;
void printarr(int arr[],int size){

    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    } cout<<endl;
}
    void swapalternate(int arr[],int size){

        for(int i=0;i<size;i+=2){
            if(i+1 < size){
               int temp=arr[i+1];
              arr[i+1]=arr[i];
              arr[i]=temp;
            }
        }
    }

int main(){
    
    int even[6] = {3,2,5,6,8,7};
    int odd[5] = {2,4,3,5,1};
    swapalternate(even,6);
    printarr(even,6);
    swapalternate(odd,5);
    printarr(odd,5);
    
    





}
