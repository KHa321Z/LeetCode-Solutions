class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        
        const int MOD = 1e9 + 7;
        long long ans = 0; 
        int n = arr.size();
        stack<int> st;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || arr[st.top()] >= arr[i])) {
                int mid = st.top();
                st.pop();

                int j = st.empty() ? -1 : st.top();
                long long subs = (i - mid) * (mid - j);
                ans = (ans + subs % MOD * arr[mid] % MOD) % MOD;
            }
            st.push(i);
        }

        return ans;

    }
};