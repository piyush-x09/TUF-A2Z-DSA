#include <bits/stdc++.h>

using namespace std;

void reverse(int arr[], int n){
    int left = 0;
    int right = n-1;

    // while (left<right)
    // {
    //     int temp = arr[left];
    //     arr[left] = arr[right];
    //     arr[right] = temp;

    //     left++;
    //     right--;
    // }
    
    for (int i = 0; i < n/2; i++)
    {
        swap(arr[i], arr[n-i-1]);
    }
    


}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int arr[] = {1,2,3,4,5};
    reverse(arr, 5);
    for (int i = 0; i < 5; i++)
    {
        cout<<arr[i]<<" ";
    }
    

    return 0;
}