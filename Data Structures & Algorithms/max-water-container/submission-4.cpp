class Solution {
public:
    int maxArea(vector<int>& heights) {
        //input = int heights[] where heights[i] represents the height of the ith bar
        //output = maximum area formed between two bars
        //two pointers approach

        int left = 0;
        int right = heights.size() - 1;
        int area = 0;
        int maximumArea = 0;
        while (left < right) {
            area = (right - left) * min(heights[left], heights[right]);
            maximumArea = max(area, maximumArea);
            if (heights[left] < heights[right]) {
                left++;
            } else if (heights[right] < heights[left]) {
                right--;
            } else if (heights[left] == heights[right]) {
                left++;
                right--;
            }
        }
        return maximumArea;
    }
};
