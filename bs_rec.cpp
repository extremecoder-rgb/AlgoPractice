#include<iostream>
using namespace std;

int binarySearch(int arr[], int low, int high, int target){
    if(low > high) return -1;  // important line
    int mid = low + (high-low) / 2;
    if(target == arr[mid]) return mid;
    else if (target < arr[mid]) return binarySearch(arr, low, mid-1, target);
    else return binarySearch(arr, mid+1, high, target);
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
    int target;
    cout << "enter target element : ";
    cin >> target;
    int idx = binarySearch(arr, 0, n-1, target);
    if(idx !=-1){
        cout << "element found at : " << idx << " ";
    }
    else cout << "element not found";
}