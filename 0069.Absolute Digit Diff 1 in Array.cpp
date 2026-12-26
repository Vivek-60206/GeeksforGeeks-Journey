class Solution {
  public:
    vector<int> getDigitDiff1AndLessK(vector<int>& arr, int k) {
        vector<int> result;

        for (int num : arr) {
            if (num >= 10 && num < k) {
                int temp = num;
                int prev = temp % 10;
                temp /= 10;
                bool valid = true;

                while (temp > 0) {
                    int curr = temp % 10;
                    if (abs(curr - prev) != 1) {
                        valid = false;
                        break;
                    }
                    prev = curr;
                    temp /= 10;
                }

                if (valid) {
                    result.push_back(num);
                }
            }
        }

        return result;
    }
};
