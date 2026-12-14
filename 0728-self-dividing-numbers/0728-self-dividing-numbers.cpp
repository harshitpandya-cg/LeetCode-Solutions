class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        while(left<=right){
            int temp = left;
            bool flag = true;
            while(temp > 0){
                int digit = temp%10;
                if(digit == 0 || left % digit != 0){
                    flag = false;
                    break;
                }
                temp = temp/10;
            }
            if(flag){
                ans.push_back(left);
            }
            left++;
        }
        return ans;
    }
};