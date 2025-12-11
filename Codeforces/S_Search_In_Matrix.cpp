#include<bits/stdc++.h>
using namespace std;
int main(){
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; 
    cin >> n >> m; 
    int arr[n][m]; 

    for( int i = 0; i < n; i++ )
    {
        for( int j = 0; j < m; j++ )
        {
            cin>>arr[i][j]; 
        }
    }

    int target; 
    cin>>target; 
    bool found = false;

    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++ )
        {
            if (arr[i][j] == target) 
            {
                found = true; 
                break; 
            }
        }
    }

    if (found) cout << "will not take number" << '\n'; 
    else cout << "will take number" << '\n'; 

    return 0; 
}