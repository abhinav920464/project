#include <iostream>
using namespace std;
void inssort(int arr[], int n) {
   for(int i = 0;i<n;i++){
    int temp = arr[i];
    int j = i-1;
   while(j>=0){
       
        if(arr[j] > temp){
            arr[j+1] = arr[j];
        }
        else {
            break;
        }
        j--;
    }
    arr[j+1]=temp;
   }
}

int main() {
    int arr[5] = {3, 5, 2, 1, 9};
    inssort(arr, 5);

    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
}