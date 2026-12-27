#include <bits/stdc++.h>

using namespace std;

 bool arraySortedOrNot(int arr[], int n) {
    for (int i = 0; i < n-1; i++)
    {
        if (!(arr[i]<=arr[i+1]))
        {
            return false;
        }
        
    }
      
    return true;
 }

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int arr[] = {1,2,3,2,5,6};
    cout<<arraySortedOrNot(arr, 6);

    return 0;
}