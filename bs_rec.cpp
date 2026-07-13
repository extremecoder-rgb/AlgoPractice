#include<iostream>
#define max 10
using namespace std;

int binarySearch(int arr[max], int low, int high, int key){
    int mid = low + (high - low) / 2;
    if(arr[mid] == key) return mid;
    else if(key < arr[mid]) return binarySearch(arr, low, mid-1, key);
    else return binarySearch(arr, mid+1, high, key); 
}

int main(){
    int n;
    cout << "enter no. of elements : ";
    cin >> n;
    int key;
    cout << "enter the element that is to be searched : ";
    cin >> key;
    int arr[max];
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    int idx = binarySearch(arr, 0, n-1, key);
    if(idx != -1){
        cout << "element found at - " << idx;
    }
    else {
        cout << "element not found";
    }
}