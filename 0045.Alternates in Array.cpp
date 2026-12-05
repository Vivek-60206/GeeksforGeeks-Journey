class Solution {
  public:
    vector<int> getAlternates(vector<int> &arr) {
        vector<int> res;

        // Start at index 0 and jump by 2 to pick alternate elements
        for (int i = 0; i < arr.size(); i += 2) {
            res.push_back(arr[i]);
        }

        return res;
    }
};
