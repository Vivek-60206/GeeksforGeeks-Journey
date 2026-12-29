class Solution {
  public:
    int minSum(vector<int>& a, vector<int>& b) {
        int n = a.size();

        int minA1 = INT_MAX, minA2 = INT_MAX, idxA1 = -1;
        int minB1 = INT_MAX, minB2 = INT_MAX, idxB1 = -1;

        for (int i = 0; i < n; i++) {
            if (a[i] < minA1) {
                minA2 = minA1;
                minA1 = a[i];
                idxA1 = i;
            } else if (a[i] < minA2) {
                minA2 = a[i];
            }

            if (b[i] < minB1) {
                minB2 = minB1;
                minB1 = b[i];
                idxB1 = i;
            } else if (b[i] < minB2) {
                minB2 = b[i];
            }
        }

        if (idxA1 != idxB1) {
            return minA1 + minB1;
        }
        return min(minA1 + minB2, minA2 + minB1);
    }
};
