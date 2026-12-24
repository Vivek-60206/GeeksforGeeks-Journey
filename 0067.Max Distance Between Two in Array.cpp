class Solution {
  public:
    int getCount(vector<int> &arr, int x, int y) {
        int n = arr.size();
        int firstX = -1, lastY = -1;

        for (int i = 0; i < n; i++) {
            if (arr[i] == x && firstX == -1) {
                firstX = i;
            }
            if (arr[i] == y) {
                lastY = i;
            }
        }

        // Either x or y is not present, or x == y appearing only once
        if (firstX == -1 || lastY == -1 || firstX == lastY) {
            return -1;
        }

        // If lastY comes before firstX, no valid range exists
        if (lastY < firstX) {
            return -1;
        }

        return lastY - firstX - 1;
    }
};
