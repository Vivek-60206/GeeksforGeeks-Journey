class Solution {
  public:
    vector<int> customSort(vector<int>& arr) {
        int mid = arr.size() / 2;

        // Sort the first half in ascending order
        sort(arr.begin(), arr.begin() + mid);

        // Sort the second half in descending order
        sort(arr.begin() + mid, arr.end(), greater<int>());

        return arr;
    }
};
