class Solution {
public:
    bool isPalindrome(string s) {
        int leng = s.size();
        int l=  0;
        int r=leng-1;
        bool isPal = true;
        while(r>l){
            while (l < r && !isalnum(s[l])) {
                                l++;
                       }

            while (l < r && !isalnum(s[r])) {
                    r--;
             }
            
            if(tolower(s[l])!=tolower(s[r])){
            isPal=false;
            }
              l++;
              r--; 
            }
        
        return isPal;
    }
};
