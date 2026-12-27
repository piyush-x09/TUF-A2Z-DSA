#include <bits/stdc++.h>

using namespace std;

int longestConsecutive(vector<int>& nums) {
    int n = nums.size();
    sort(nums.begin(), nums.end());
    
    // for (int i = 0; i < n; i++)
    // {
    //     cout<<nums[i]<<" ";
    // }
    

    int cnt = 0;
    int maxcnt = 0;
    for (int i = 1; i < n; i++)
    {
        if (nums[i] = nums[i-1] + 1)
        {
            cnt++;
        }
        else
        {
            cnt = 0;
        }
        maxcnt = max(maxcnt, cnt);
    }
    return maxcnt;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> v = {100, 4, 200, 1, 3, 2};
    cout<<longestConsecutive(v);

    return 0;
}