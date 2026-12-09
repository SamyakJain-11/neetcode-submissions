class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        int left =0;
        int maxLe=0;
        for(int right=0 ;right<s.size();right++){
            while(st.find(s[right])!=st.end()){
                st.erase(s[left]);
                left++;
            }
            st.insert(s[right]);
            maxLe=max(maxLe,right-left+1);
        }
        return maxLe;
        
    }
};
