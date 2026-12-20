class Solution {
  public:
    int minMaxProduct(vector<int> &arr1, vector<int> &arr2) {
        int maxVal = arr1[0];
        for (int i = 1; i < arr1.size(); i++) {
            if (arr1[i] > maxVal) {
                maxVal = arr1[i];
            }
        }

        int minVal = arr2[0];
        for (int i = 1; i < arr2.size(); i++) {
            if (arr2[i] < minVal) {
                minVal = arr2[i];
            }
        }

        return maxVal * minVal;
    }
};
