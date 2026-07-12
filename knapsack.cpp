#include<iostream>
using namespace std;

struct Item {
    int profit;
    int weight;
    float ratio;
};

int main(){
    int n;
    cout << "Enter no. of items : ";
    cin >> n;
    Item items[100];
    for(int i=0;i<n;i++){
        cout << "Enter the profit and weight " << i+1 << " : ";
        cin >> items[i].profit >> items[i].weight;
        items[i].ratio = (float)items[i].profit/items[i].weight;
    }

    int capacity;
    cout << "Enter the capacity";
    cin >> capacity;

    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(items[j].ratio < items[j+1].ratio){
                Item temp = items[j];
                items[j] = items[j+1];
                items[j+1] = temp;
            }
        }
    }

    float totalP = 0.0;
    for(int i=0;i<n;i++){
        if(items[i].weight <= capacity){
            totalP += items[i].profit;
            capacity -= items[i].weight;
            cout << "Complete item with profit : " << items[i].profit << "and weight : " << items[i].weight << endl;
        }

        else {
            float fraction = (float) capacity/items[i].weight;
            totalP += items[i].profit * fraction;
            cout << "Take : " << fraction * 100 << "item with profit : " << items[i].profit << "and weight: " << items[i].weight;
            break;
        }
    }
    cout << "Maximum Profit : \n" << totalP;
}