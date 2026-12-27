#include <bits/stdc++.h>

using namespace std;

vector<int> divisors(int n) {
    vector<int> div;
    div.push_back(1);
    for (int i = 2; i <= n/2; i++)
    {
        if (n%i==0)
        {
            div.push_back(i);
        }
        
    }
    div.push_back(n);
    return div;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> v = divisors(6);

    for (auto itr : v)
    {
        cout<<itr<<" ";
    }
    

    return 0;
}