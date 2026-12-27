#include <bits/stdc++.h>

using namespace std;

vector<vector<int>> setZeroes(vector<vector<int>>& matrix) {
    int m = matrix.size(); //rows
    int n = matrix[0].size(); //columns
    // cout<<m<<"\n";
    // cout<<n<<"\n";
    int trow[m] = {0};
    int tcol[n] = {0};
    
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (matrix[i][j] == 0)
            {
                trow[i] = 1;
                tcol[j] = 1;
            }
            
        }
        
    }

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (tcol[j] == 1 || trow[i] == 1)
            {
                matrix[i][j] = 0;
            }
            
        }
        
    }
    
    return matrix;

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> a = {9,1,2};
    vector<int> b = {2,0,5};
    vector<int> c = {5,1,9};
    vector<vector<int>> matrix = {a,b,c};
    setZeroes(matrix);

    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[0].size(); j++)
        {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
        
    }
    

    return 0;
}