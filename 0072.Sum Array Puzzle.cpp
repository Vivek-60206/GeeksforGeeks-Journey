class Solution {
  public:
    void sumArray(vector<int> &arr) {
        long long totalSum = 0;

        // Step 1: Calculate the total sum of the array
        for (int num : arr) {
            totalSum += num;
        }

        // Step 2: Replace each element with (totalSum - current element)
        for (int &num : arr) {
            num = totalSum - num;
        }
    }
};
