class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if (nums.empty()) return false;
        sort(nums.begin(), nums.end());
        int i,same=0;
        for(i=0;i<(int)nums.size()-1;i++){
            if(nums[i]==nums[i+1]){
                same=1;
                break;
            }
        }
        if(same==1){
            return true;
        }else{
            return false;
        }
    }
};