class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>mpp;
        vector<int>ans;
        stack<int>s;
        for(int i=nums2.size()-1;i>=0;i--){
            while(!s.empty() && nums2[i]>=s.top()){
                    s.pop();
                }
            if(s.empty()){
                s.push(nums2[i]);
                mpp[nums2[i]]=-1;
            }
            else{
                mpp[nums2[i]]=s.top();
                s.push(nums2[i]);
            }   
        }
        for(int num:nums1){
            ans.push_back(mpp[num]);

        }
        return ans;
    }
        
        
};
