class Solution {
  public:
    int findMissing(vector<int>& arr1, vector<int>& arr2) {
        int res = 0;

        for (int x : arr1) {
            res ^= x;
        }
        for (int x : arr2) {
            res ^= x;
        }

        return res;
    }
};
