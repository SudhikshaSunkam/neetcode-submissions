class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int maxwater = 0;
        int left = 0, right = n-1;
    
        while(left<right){
            maxwater = max(maxwater, min(heights[left],heights[right])*(right-left));
            if(heights[left]<heights[right]){
                left++;
            }
            else{
                right--;
            }
        }
        return maxwater;
    }
};
