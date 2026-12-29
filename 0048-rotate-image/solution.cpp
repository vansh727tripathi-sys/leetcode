class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int r=0;
        int c=n-1;
        vector<vector<int>>ans(n,vector<int>(n));

        for(int j=0;j<n;j++){
        for(int i=0;i<n;i++){
               ans[i][c]=matrix[r][i];
        
        }
        c--;
        r++;
        }

        for(int i=0 ;i<n;i++){
            for(int j=0;j<n;j++){
                matrix[i][j]=ans[i][j];
            }
        }
    }
};
