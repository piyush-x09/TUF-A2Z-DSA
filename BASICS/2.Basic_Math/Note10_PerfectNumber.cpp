#include <bits/stdc++.h>

using namespace std;

bool checkPerfectNumber(int num){
    int sum = 0;
    for (int i = 1; i <= num; i++)
    {
        if(num%i == 0){
            sum += i;
        }
    }
    if(sum==2*num){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout<<checkPerfectNumber(33550336);
    return 0;
}