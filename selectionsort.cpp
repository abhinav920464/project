#include <iostream>
using namespace std;
void selsort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int minindex = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[minindex]) {
                minindex = j;
            }
        }
        swap(arr[minindex],arr[i]);
    }
}

int main() {
    int arr[5] = {3, 5, 2, 1, 9};
    selsort(arr, 5);

    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
}