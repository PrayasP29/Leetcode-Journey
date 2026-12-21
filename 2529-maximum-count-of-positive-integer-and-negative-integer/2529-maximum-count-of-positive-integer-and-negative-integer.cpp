class Solution {
public:
    int maximumCount(vector<int>& nums) {
        vector<int> neg;
        int n=nums.size();
        vector<int> pos;
        for(int i=0;i<n;i++){
            if(nums[i]<0){
                neg.push_back(nums[i]);
            }
        }
        for(int i:nums){
            if(i>0){
                pos.push_back(i);
            }
        }
        return max(pos.size(),neg.size());
    }
};