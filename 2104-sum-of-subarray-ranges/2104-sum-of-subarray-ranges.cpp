class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n-1;i++){
            int j=i+1;
            int mn=nums[i],mx=nums[i];
            while(j<n){
                mn=min(mn,nums[j]);
                mx=max(mx,nums[j]);
                sum+=(long long)mx-mn;
                j++;
            }
        }
        return sum;
    }
};