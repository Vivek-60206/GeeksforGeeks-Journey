class Solution {
  public:
    int maxTripletSum(vector<int> &arr) {
        int max1 = INT_MIN, max2 = INT_MIN, max3 = INT_MIN;

        for (int x : arr) {
            if (x > max1) {
                max3 = max2;
                max2 = max1;
                max1 = x;
            } else if (x > max2) {
                max3 = max2;
                max2 = x;
            } else if (x > max3) {
                max3 = x;
            }
        }

        return max1 + max2 + max3;
    }
};
