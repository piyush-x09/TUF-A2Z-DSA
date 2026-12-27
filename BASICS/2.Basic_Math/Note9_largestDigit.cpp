#include <bits/stdc++.h>

using namespace std;

int largestDigit(int n){
    long long num = llabs((long long)n);
    int lastD;
    int largeD = INT_MIN;

    while (num)
    {
        lastD = num%10;
        if (lastD>largeD)
        {
            largeD = lastD;
        }
        num = num/10;
        
    }
    return largeD;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cout<<largestDigit(-683);

    return 0;
}