#include <bits/stdc++.h>

using namespace std;

int sum(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum+=arr[i];
    }
    return sum;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int arr[] = {1,2,1,1,-5,1};
    cout<<sum(arr, 6);

    return 0;
}