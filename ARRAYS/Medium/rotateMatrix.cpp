#include <bits/stdc++.h>

using namespace std;

// This will only work for square matrix
vector<vector<int>> transpose(vector<vector<int>>& matrix) {
    int m = matrix.size();
    int n = matrix[0].size();
    for (int i = 0; i < m; i++)
    {
        for (int j = i; j < n; j++)
        {
            swap(matrix[i][j], matrix[j][i]);
        }
        
    }

    return matrix;
    
}
vector<vector<int>> transpose2(vector<vector<int>>& matrix) {
    int m = matrix.size();
    int n = matrix[0].size();

    vector<vector<int>> tempMatrix(n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            // tempMatrix[i].push_back();
        }
        
    }
    

    for (int i = 0; i < m; i++)
    {
        for (int j = i; j < n; j++)
        {
            swap(matrix[i][j], matrix[j][i]);
        }
        
    }

    return matrix;
    
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    
    vector<int> a = {1,2,3,0};
    vector<int> b = {4,5,6,0};
    vector<int> c = {7,8,9,0};
    vector<vector<int>> matrix = {a,b,c};

    
    
    transpose2(matrix);
    
    int m = matrix.size();
    int n = matrix[0].size();

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
        
    }
    

    return 0;
}