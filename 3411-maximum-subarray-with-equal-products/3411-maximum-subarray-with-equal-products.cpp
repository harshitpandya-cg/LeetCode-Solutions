
class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        const __int128 LIMIT = (((__int128)1 << 126) - 1) * 2 + 1;

        for(int i = 0; i < n; i++) {
            __int128 product = 1;
            __int128 lcmValue = 1;
            long long gcdValue = 0;

            for(int j = i; j < n; j++) {
                long long x = nums[j];

                gcdValue = gcd(gcdValue, x);

                __int128 g = gcd((long long)lcmValue, x);

                __int128 newLcm = (lcmValue / g) * x;

                if(product > LIMIT / x)
                    break;

                product *= x;
                lcmValue = newLcm;

                if(product == gcdValue * lcmValue) {
                    ans = max(ans, j - i + 1);
                }
            }
        }

        return ans;
    }
};
