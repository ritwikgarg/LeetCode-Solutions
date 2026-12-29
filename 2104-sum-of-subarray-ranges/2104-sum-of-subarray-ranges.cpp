class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        vector<int> psee = prevSmallerEqualElement(nums, n);
        vector<int> plee = prevLargerEqualElement(nums, n);
        vector<int> nle = nextLargerElement(nums, n);
        vector<int> nse = nextSmallerElement(nums, n);

        long long total = 0;

        for (int i=0; i<n; i++) {
            long long minSum = nums[i] * 1LL * (i - psee[i]) * (nse[i] - i);
            long long maxSum = nums[i] * 1LL * (i - plee[i]) * (nle[i] - i);
            total += maxSum - minSum;
        }

        return total;
    }

    vector<int> prevSmallerEqualElement(vector<int>& nums, int n) {
        stack<int> st;
        vector<int> psee (n, 0);

        for (int i=0; i<n; i++) {

            while(!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }

            psee[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }

        return psee;
    }

    vector<int> prevLargerEqualElement(vector<int>& nums, int n) {
        stack<int> st;
        vector<int> plee (n, 0);

        for (int i=0; i<n; i++) {

            while(!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }

            plee[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }

        return plee;
    }
    
    vector<int> nextSmallerElement(vector<int>& nums, int n) {
        stack<int> st;
        vector<int> nse (n, 0);

        for (int i=n-1; i>=0; i--) {

            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            nse[i] = st.empty() ? n : st.top();

            st.push(i);
        }
        return nse;
    }
    
    vector<int> nextLargerElement(vector<int>& nums, int n) {
        stack<int> st;
        vector<int> nle (n, 0);

        for (int i=n-1; i>=0; i--) {

            while(!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }

            nle[i] = st.empty() ? n : st.top();

            st.push(i);
        }
        return nle;
    }

};