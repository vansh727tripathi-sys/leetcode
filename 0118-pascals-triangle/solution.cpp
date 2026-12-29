class Solution {
public:
    int nCr(int n,int r){
        int result=1;
        int R=1;
        for(int i=n;i>n-r;i--){
            result=result*i/R;
            R++;
        }
        return result;
    }
    int numgen(int n ,int r){
       return nCr(n-1,r-1);
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;
        for(int i=1;i<=numRows;i++){
            vector<int>row;
            for(int j=1;j<=i;j++){
                row.push_back(numgen(i,j));
            }
            ans.push_back(row);
        }
        return ans;
    }
};
