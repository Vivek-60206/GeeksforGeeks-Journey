class Solution {
  public:
    void reverseInGroups(vector<int> &arr, int k) {
        int n = arr.size();

        for (int i = 0; i < n; i += k) {
            // Find the end index for the current group, capped at n
            int end = min(i + k, n);
            reverse(arr.begin() + i, arr.begin() + end);
        }
    }
};
