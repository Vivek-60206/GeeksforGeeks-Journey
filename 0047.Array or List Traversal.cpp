class Solution {
  public:
    void arrayTraversal(vector<int>& arr) {
        for (int i = 0; i < arr.size(); i++) {
            cout << arr[i];
            if (i < arr.size() - 1) {
                cout << " ";
            }
        }
    }
};
