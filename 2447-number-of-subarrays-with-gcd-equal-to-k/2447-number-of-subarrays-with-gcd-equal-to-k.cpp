class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;
        for(int i = 0; i < n; i++){
            int gcdValue = nums[i];
            for(int j = i; j < n; j++){
                gcdValue = gcd(gcdValue , nums[j]);
                if(gcdValue == k){
                    count++;
                }
            }
             
        }
        return count;
    }
};