class Solution {
public:
vector<int>nextSmallestEle(vector<int>heights){
    int n = heights.size();
    stack<int>st;
    st.push(-1);
    vector<int>ans(n);
    for(int i = n-1; i >= 0; i--){
        int a = heights[i];
        while(st.top() != -1 && heights[st.top()] >= a){
            st.pop();
        }
        ans[i] = st.top();
        st.push(i);
    }
    return ans;
}
vector<int>preSmallestEle(vector<int>&heights){
    int n = heights.size();
    stack<int>st;
    st.push(-1);
    vector<int>ans(n);
    for(int i =0; i < n; i++){
        int b = heights[i];
        while(st.top() != -1 && heights[st.top()] >= b){
            st.pop();
        }
        ans[i] = st.top();
        st.push(i);
    }
    return ans;
}
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int>next(n);
        next = nextSmallestEle(heights);
        vector<int>prev(n);
        prev = preSmallestEle(heights);
        int area = INT_MIN;
        for(int i = 0; i <n; i++){
            int l = heights[i];
            if(next[i] == -1){
                next[i] = n;
            }
            int b = next[i] - prev[i] - 1;
            int newArea = l * b;
            area = max(area , newArea);
        }
        return area;
    }
};