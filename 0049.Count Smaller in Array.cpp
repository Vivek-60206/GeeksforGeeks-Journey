class Solution {
  public:
    int countOfElements(int x, vector<int> &arr) {
        int count = 0;

        for (int num : arr) {
            if (num <= x) {
                count++;
            }
        }

        return count;
    }
};
 
