class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        int maxconseone=0;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                count++;
                maxconseone=max(count,maxconseone);
            }else{
                count=0;
            }
        }
        return maxconseone;
    }
};
