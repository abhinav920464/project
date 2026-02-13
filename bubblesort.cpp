#include <iostream>
using namespace std;
void bubblesort(int arr[], int size) {
    bool swapped = false;
   for (int i=0;i<size;i++){
    for(int j = 0;j<size-i;j++){
        if(arr[j]>arr[j+1]){
            swap(arr[j+1],arr[j]);
            swapped = true;
        }   
    }   
   if(swapped == false){
    break;
   }
}
}

int main() {
    int arr[5] = {3, 5, 2, 1, 9};
    bubblesort(arr, 5);

    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
}