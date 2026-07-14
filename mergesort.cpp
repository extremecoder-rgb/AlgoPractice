#include<iostream>
using namespace std;
#define MAX 100

void merge(int arr[], int low, int mid, int high){
    int temp[MAX];
    int i = low;
    int k = low;
    int j = mid+1;
    while(i<=mid && j<=high){
        if(arr[i] < arr[j]){
            temp[k++] = arr[i++];
        }
        else{
            temp[k++] = arr[j++];
        }
    }
    while(i<=mid){
        temp[k++] = arr[i++];
    }
    while(j <= high) {
        temp[k++] = arr[j++];
    }
    
    for(int i=low; i<=high; i++){
        arr[i] = temp[i];
    }
}

void mergeSort(int arr[], int low, int high){
    if(low < high) {
        int mid = low + (high-low) / 2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid+1, high);
        merge(arr, low, mid, high);
    }
}

int main(){
    int n;
    cout << "enter no. of elements : ";
    cin >> n;
    int arr[n];
    cout << "enter elements : " << " ";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    mergeSort(arr, 0, n-1);
    cout << "after sorting : " << endl;
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
}