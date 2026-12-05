class Solution {
public:
    bool canJump(vector<int>& nums) {
        int far=0;
        
        for(int i=0;i<nums.size();i++){
            int curr=i+nums[i];
            if(far<i) return false;
            if(curr>=nums.size()-1) return true;
            far=max(far,curr);
        }
        return true;
    }
};