class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        int idx = 0, curr = INT_MAX, n = nums.size();
        vector<long long>pre(n);
        pre[0] = nums[0];

        for (int i = 1; i < n; i++)
            pre[i] = pre[i - 1] + nums[i];

        for (int i = 0; i < n; i++) {
            long long diff = abs(pre[i] / (i + 1) - ((i == n - 1) ? 0 : (pre[n - 1] - pre[i]) / (n - i - 1)));

            if (diff < curr)
                idx = i, curr = diff;
        }

        return idx;

    }
};