#include<bits/stdc++.h>
using namespace std;

int recur(int arr[], int n, int max){ 
    int i = n-1;

    //cout<<arr[i]<<" "<<max<<'\n'; 

    if(max < arr[i]){
        max = arr[i]; 
    }

    if(i == 0){
        return max;
    }
    return recur(arr, i, max); 

}

int main(){
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);
    int n; 
    cin>>n; 
    int arr[n]; 
    for(int i = 0; i < n; i++){
        cin >> arr[i]; 
    }
    int max = -1e9; 
    int x = recur(arr, n, max); 
    cout<<x; 

    return 0; 
}