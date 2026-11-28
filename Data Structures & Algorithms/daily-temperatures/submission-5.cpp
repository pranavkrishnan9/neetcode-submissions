class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        //input = int temperatures[] where temperatures[i] represents the daily temperature on the ith day
        //output = int result[] where result[i] represents the number of days after the ith day before a warmer temperature appears on a future day. 
        int temperatures_length = std::size(temperatures);
        vector<int> result(temperatures_length, 0);
        stack<int> st;

        for (int i = 0; i < temperatures_length; i++) {
            while (!st.empty() && temperatures[i] > temperatures[st.top()]) {
                int index = i - st.top();
                result[st.top()] = index;
                st.pop();
            }
            st.push(i);
        }

        return result;
    }
};
