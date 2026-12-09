class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int l= nums.size();
      
        vector <int>num1(l);
        for(int i=0;i<l;i++){
            num1[i]=nums[i];
        } 
        for(int i = 0;i<l;i++){
            for(int j=i+1;j<l;j++){
                if(num1[i]==num1[j]){
                    return true;
                    
                }
            }
        }
    return false;
    }
};