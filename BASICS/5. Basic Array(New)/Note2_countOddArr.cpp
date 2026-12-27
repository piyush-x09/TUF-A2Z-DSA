#include <bits/stdc++.h>

using namespace std;

int countOdd(int arr[], int n){
    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]%2!=0)
        {
            cnt++;
        }
        
    }
    return cnt;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int arr[] ={1,2,1,1,5,1};
    cout<<countOdd(arr, 6);

    return 0;
}