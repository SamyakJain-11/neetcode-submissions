class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> n(nums.begin(),nums.end());
        int longest = 0;
        for(auto num : n){
            if(n.find(num-1)==n.end()){
                int count=1;
                int number = num;
                while(n.find(number+1)!=n.end()){
                    count++;
                    number++;
                }
                longest = max(longest,count);
            }
        }
        return longest;
    }
};
