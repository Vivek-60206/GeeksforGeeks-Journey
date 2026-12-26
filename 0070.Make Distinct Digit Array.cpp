class Solution {
  public:
    vector<int> distDigit(vector<int>& arr) {
        bool seen[10] = {false};

        for (int num : arr) {
            if (num == 0) {
                seen[0] = true;
                continue;
            }
            while (num > 0) {
                seen[num % 10] = true;
                num /= 10;
            }
        }

        vector<int> result;
        for (int d = 0; d < 10; d++) {
            if (seen[d]) {
                result.push_back(d);
            }
        }

        return result;
    }
};
