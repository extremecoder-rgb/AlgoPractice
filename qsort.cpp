#include<iostream>
using namespace std;

int partition(int arr[], int low, int high){
    int i = low - 1;
    int pivot = arr[high];
    for(int j = low; j<high; j++){
        if(arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i+1], arr[high]);
    return i+1;
}

void qSort(int arr[], int low, int high){
    if(low < high){
        int p = partition(arr, low, high);
        qSort(arr, low, p-1);
        qSort(arr, p+1, high);
    }
}   

int main()
{
    int n;
    cout << "Enter The Number of element in the array: ";
    cin >> n;
    int arr[n];
    cout << endl
         << "Enter the array element: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    qSort(arr, 0, n - 1);
    cout << "After Sorting the array : ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}