#include <bits/stdc++.h>

using namespace std;

int LCM(int n1,int n2) {

    for (int i = max(n1,n2); i <= n1*n2; i++)
    {
        if (i%n1==0 && i%n2==0)
        {
            return i;
        }
        
    }
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cout<<LCM(4, 6);

    return 0;
}