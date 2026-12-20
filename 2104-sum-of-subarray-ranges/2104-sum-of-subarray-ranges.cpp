
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long sumMax = 0;
        long long sumMin = 0;

        // Contribution as maximum
        vector<int> st;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.back()] <= nums[i])) {

                int mid = st.back();
                st.pop_back();

                int left = st.empty() ? -1 : st.back();
                int right = i;

                long long count =
                    (long long)(mid - left) * (right - mid);

                sumMax += count * nums[mid];
            }

            st.push_back(i);
        }

        // Clear stack
        st.clear();

        // Contribution as minimum
        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.back()] >= nums[i])) {

                int mid = st.back();
                st.pop_back();

                int left = st.empty() ? -1 : st.back();
                int right = i;

                long long count =
                    (long long)(mid - left) * (right - mid);

                sumMin += count * nums[mid];
            }

            st.push_back(i);
        }

        return sumMax - sumMin;
    }
};
