class Solution {
public:
    int maxArea(vector<int>& heights) {
        int max=0;
       int l=0;
       int r=heights.size()-1;
       while(l<r){
        int leng = r-l;
       
        if(heights[l]<=heights[r]){
        if(heights[l]*leng>max){
            max=heights[l]*leng;
        }
        l++;
        }else{
        if(heights[r]*leng>max){
            max=heights[r]*leng;
        }
        r--;
        }
       } 
       return max;
    }
};
