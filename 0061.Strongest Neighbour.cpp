class Solution {
  public:
    vector<int> maxAdj(vector<int> &arr) {
        int n = arr.size();
        vector<int> result;
        result.reserve(n - 1); // Pre-allocate space to avoid reallocations

        for (int i = 0; i < n - 1; i++) {
            result.push_back(max(arr[i], arr[i + 1]));
        }

        return result;
    }
};
