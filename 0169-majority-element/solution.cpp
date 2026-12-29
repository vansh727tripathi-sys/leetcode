class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt=0;
        int el=nums[0];
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]==el){
                cnt++;
            }
            else{
                cnt--;
                if(cnt==0){
                    el=nums[i+1];
                }
            }
        }
        return el;
    }
};
