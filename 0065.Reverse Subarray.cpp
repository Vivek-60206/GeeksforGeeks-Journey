class Solution {
  public:
    vector<int> reverseSubArray(vector<int> &arr, int l, int r) {
        // Convert 1-based indices to 0-based indices
        int left = l - 1;
        int right = r - 1;

        while (left < right) {
            swap(arr[left], arr[right]);
            left++;
            right--;
        }

        return arr;
    }
};
