class Solution {
  public:
    int minValueToBalance(vector<int> &arr) {
        int n = arr.size();
        int mid = n / 2;
        long long leftSum = 0, rightSum = 0;

        for (int i = 0; i < mid; i++) {
            leftSum += arr[i];
        }
        for (int i = mid; i < n; i++) {
            rightSum += arr[i];
        }

        return static_cast<int>(abs(leftSum - rightSum));
    }
};
