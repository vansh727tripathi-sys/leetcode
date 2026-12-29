class Solution {
public:
    int nCr(int n,int r){
        long long result=1;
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
    vector<int> getRow(int rowIndex) {
        int row=rowIndex+1;
        vector<int>ans;
        for(int i=1;i<=row;i++){
            ans.push_back(numgen(row,i));
        }
        return ans;
        
    }
};
