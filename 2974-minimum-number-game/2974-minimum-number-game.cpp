class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>res;
        for(int i=0;i+1<nums.size();i+=2){
            res.push_back(nums[i+1]);
            res.push_back(nums[i]);
        }
        return res;
    }
};