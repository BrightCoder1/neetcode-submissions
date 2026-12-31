class Solution {
public:
    int maxArea(vector<int>& heights) {
        int st = 0;
        int end = heights.size() - 1;
        int maxarea = 0;

        while(st < end){
            int width = end - st;
            int h = min(heights[st],heights[end]);
            int area = width * h;

            if(maxarea < area){
                maxarea = area;
            }

            if(heights[st] < heights[end]){
                st++;
            }else{
                end--;
            }
        }
        return maxarea;
    }
};
