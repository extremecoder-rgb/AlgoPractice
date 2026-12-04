/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#define MAX
using namespace std;
void bubblesort(){
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }    
}

void selectionsort(){
    for(int i=0; i<n-1; i++){
        int min_idx = i;
        for(int j=i+1; j<n; j++){
            if(arr[j] < arr[min_idx]){
                min_idx = j;
            }
        }
        swap(arr[i], arr[min_idx]);
    }
}

void insertionSort(){
    for(int i=1; i<n; i++){
        int key=arr[i];
        int j = i-1;
        while(j>=0 && arr[j] > key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}


void mergeSort(int arr[], int i, int j){
    if(left < right){
        int mid = (left + right) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid+1, right);
        merge(arr, left, mid, right);
    }
}

void merge(int arr[], int low, int mid, int high){
    int i=low;
    int k=low;
    int j=mid+1;
    int temp[MAX];
    while(i <= mid && j <= high){
        if(arr[i] <= arr[j]){
            temp[k++] = arr[i++];
        }
        else {
            temp[k++] = arr[j++];
        }
    }
    
    while(i<=mid) {
        temp[k++] = arr[i++];
    }
    
    while(j <= high){
        temp[k++] = arr[j++];
    }
    
    for(int i=low; i<=high; i++){
        arr[i] = temp[i];
    }
}

void quicksort(int arr[], int low, int high){
    if(low<high){
        int p = partition(arr, low, high);
        quicksort(arr, low, p-1);
        quicksort(arr, p+1, high);
    }
}

int partition(int arr[], int low, int high){
    int pivot = arr[low];
    int i = low+1;
    int j = high;
    while(i <= j){
        while(i<=j && arr[i] <= pivot) i++;
        while(i<=j && arr[j] > pivot) j--;
        if(i < j){
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }
    
    swap(arr[j], arr[low]);
    return j;
    
}


















