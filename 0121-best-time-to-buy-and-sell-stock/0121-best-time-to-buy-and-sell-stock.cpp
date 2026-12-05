class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int buyprice=INT_MAX;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            buyprice=min(buyprice,nums[i]);
            ans=max(nums[i]-buyprice,ans);
        }
        return ans;
    }
};