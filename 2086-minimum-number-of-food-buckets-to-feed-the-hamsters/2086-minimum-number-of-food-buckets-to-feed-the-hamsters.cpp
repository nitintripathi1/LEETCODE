class Solution {
public:
    int minimumBuckets(string h) {
        int n = h.size();
        int count = 0;
        int i = 0;
        while (i < n) {
            if (h[i] == 'H') {
                if (i + 1 < n && h[i + 1] == '.') {
                    count++;
                    i = i + 3;
                }
                else if(i-1 >= 0 && h[i-1] == '.'){
                    count++;
                    i = i+ 1;
                }
                else {
                    return -1;
                }
            }
            else {
                i++;
            }
        }
        return count;
    }
};