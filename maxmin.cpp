#include<iostream>
#define N 100
using namespace std;

void maxmin(int arr[N], int i, int j, int &max, int &min){
    int max1, min1;
    if(i == j){
        min = max = arr[i];
    }
    else if(i == j-1){
        if(arr[i] < arr[j]){
            min = arr[i];
            max = arr[j];
        }
        else{
            min = arr[j];
            max = arr[i];
        }
    }
    else {
        int mid = i+(j-i)/2;
        maxmin(arr, i, mid, max, min);
        maxmin(arr, mid+1, j, max1, min1);
        if(max1 > max) max = max1;
        if(min1 < min) min = min1;
    }
}

int main(){
    int n;
    cout << "Enter size of array -  ";
    cin >> n;
    int arr[n];
    cout << "Enter elements -  " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int max, min;
    maxmin(arr, 0, n - 1, max, min);
    cout << "Maximum value - " << max << endl;
    cout << "Minimum value - " << min << endl;
    return 0;
}