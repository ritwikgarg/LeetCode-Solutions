class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();

        if (n==1) return arr[0];

        vector<int> nseeIdx = nextSmallestEqualElement(arr, n);
        vector<int> pseIdx = prevSmallestElement(arr, n);

        int ans = 0;
        int mod = 1e9+7;
        for (int i=0; i<n; i++) {
            ans = (ans + (arr[i] * ((i - pseIdx[i]) * 1LL * (nseeIdx[i] - i))%mod)%mod)%mod;
        }

        return ans;
    }

    vector<int> nextSmallestEqualElement(vector<int>& arr, int n) {
        stack<int> st;
        vector<int> nsee (n, 0);

        for (int i=n-1; i>=0; i--) {

            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }

            nsee[i] = st.empty() ? n : st.top();

            st.push(i);
        }

        return nsee;
    }

    vector<int> prevSmallestElement(vector<int>& arr, int n) {
        stack<int> st;
        vector<int> pse (n, 0);

        for (int i=0; i<n; i++) {

            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            pse[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }

        return pse;
    }
};