#include<iostream>
#include<vector>

using namespace std;

void heapify(vector<int>&arr, int n, int i){
    int largest = i;

    int left = 2*i+1;
    int right = 2*i+2;

    //compare the left portion
    if(left < n && arr[left] > arr[largest]){
        largest = left;
    }

    //compare the right portion
    if (right < n && arr[right] > arr[largest]){
        largest = right;
    }

    //if root is not largest
    if (largest != i){
        swap(arr[i], arr[largest]);
        heapify(arr, n , largest);
    }
}


void heapsort(vector<int>&arr){
    int n = arr.size();
    for (int i = n/2 - 1; i>=0; i--){
        heapify(arr, n , i);
    }
    for (int i = n-1; i>0; i--){
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

int main(){
    vector<int> arr = { 9, 4, 3, 8, 10, 2, 5 };
    int n = arr.size();
    heapsort(arr);
    for(int i =0; i<n;i++){
        cout << arr[i] << " ";
    }
}