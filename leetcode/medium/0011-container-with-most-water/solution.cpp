class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int maxWater = 0;
        int i = 0, j = n-1;
        while(i<j){
            int width = j - i;
            int ht = min(height[i], height[j]);
            int currWater = width * ht;
            maxWater = max(maxWater, currWater);
            if (height[i] < height[j]) {
                i++;
            } else {
                j--;
            }
        }
        return maxWater;
    }
};