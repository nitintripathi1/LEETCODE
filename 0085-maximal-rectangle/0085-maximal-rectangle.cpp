class Solution {
public:vector<int> nextSmallestEle(vector<int> heights) {
        int n = heights.size();
        stack<int> st;
        st.push(-1);
        vector<int> ans(n);
        for (int i = n - 1; i >= 0; i--) {
            int a = heights[i];
            while (st.top() != -1 && heights[st.top()] >= a) {
                st.pop();
            }
            ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> preSmallestEle(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;
        st.push(-1);
        vector<int> ans(n);
        for (int i = 0; i < n; i++) {
            int b = heights[i];
            while (st.top() != -1 && heights[st.top()] >= b) {
                st.pop();
            }
            ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }
    int largestArea(vector<int> heights) {
        vector<int> prev = preSmallestEle(heights);
        vector<int> next = nextSmallestEle(heights);
        int maxArea = INT_MIN;
        for (int i = 0; i < heights.size(); i++) {
            if (next[i] == -1) {
                next[i] = heights.size();
            }
            int l = heights[i];
            int w = next[i] - prev[i] - 1;
            int area = l * w;
            maxArea = max(maxArea, area);
        }
        return maxArea;
    }
  
    int maximalRectangle(vector<vector<char>>& matrix) {
        int maxi = INT_MIN;
        vector<int>histogram(matrix[0].size() , 0);
        for(int i = 0; i< matrix.size(); i++){
            for(int j = 0; j < histogram.size(); j++){
                if(matrix[i][j] == '1'){
                    histogram[j]++;
                }
                else {
                    histogram[j] = 0;
                }
            }
            maxi = max(maxi , largestArea(histogram));

        }
        return maxi;
    }
};