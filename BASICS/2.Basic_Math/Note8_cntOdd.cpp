#include <bits/stdc++.h>

using namespace std;

int countOddDigit(int n) {
    long long num = llabs((long long) n);
    int cnt = 0;
    int ld = n%10;
    while (num>0)
    {
        ld = num%10;
        if (ld%2 != 0)
        {
            cnt++;
        }
        num = num/10;
        
    }
    return cnt;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cout<<countOddDigit(0);

    return 0;
}