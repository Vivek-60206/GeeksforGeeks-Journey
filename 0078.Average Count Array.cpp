class Solution {
  public:
    vector<int> countArray(vector<int>& arr, int x) {
        unordered_map<int, int> freq;
        for (int num : arr) {
            freq[num]++;
        }

        int n = arr.size();
        vector<int> result(n);
        for (int i = 0; i < n; i++) {
            int avg = (arr[i] + x) / 2;
            result[i] = freq[avg];
        }

        return result;
    }
};
