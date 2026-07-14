    #include <bits/stdc++.h>
    using namespace std;

    int solve(int i, int j, int arr[]){
        if(i>=j) return 0;
        int ans = INT_MAX;
        for(int k=i; k<=j-1; k++){
            int tempAns = solve(i, k, arr) + solve(k+1, j, arr) + arr[i-1] * arr[k] * arr[j];
            ans = min(ans, tempAns);
        }
        return ans;
    }   

    int mam(int N, int arr[]){
        return solve(1, N-1, arr);
    }

    int main(){
        int n;
        cout << "enter the no. of dimensions : ";
        cin >> n;
        int arr[100];
        cout << "Enter the dimensions " << endl;
        for(int i=0; i<n; i++){
            cin >> arr[i];
        }
        cout << mam(n, arr);
    }