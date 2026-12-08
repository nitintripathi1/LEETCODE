class Solution {
public:
    int secondHighest(string s) {
        int firstLar = INT_MIN;
        int secondLar = INT_MIN;
        for(char i : s){
            if(isdigit(i)){
                int a = i - '0';
                if(a > firstLar){
                    secondLar = firstLar;
                    firstLar = a;
                } 
                else if(a < firstLar && a > secondLar){
                    secondLar = a;
                }
            }
        }
        return secondLar != INT_MIN ? secondLar : -1;
    }
};