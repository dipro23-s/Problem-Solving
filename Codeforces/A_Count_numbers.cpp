#include<bits/stdc++.h>
using namespace std;
int main(){
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);

    int n, t; 
    cin>>n>>t;
    vector<int>v; 

    while(t--){
        int x, y; 
        cin >> x >> y; 

        if(x == 1) v.push_back(y); 

        else if (x == 2){
            int nn = count(v.begin(), v.end(), y);
            cout<<nn<<'\n';
        }
    }
    
    return 0; 
} 