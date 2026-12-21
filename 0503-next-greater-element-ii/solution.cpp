class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n,-1);
        stack<int>s;
        for(int i=2*n-1;i>=0;i--){
            int index=i%n;
            while(!s.empty() && nums[index]>=s.top()){
                        s.pop();
                    }
            if(i<n){
                if(!s.empty()){
                    ans[index]=s.top();
                    
                }
            }
            s.push(nums[index]);
            
        }
        return ans;
      
    }

        
    
};
