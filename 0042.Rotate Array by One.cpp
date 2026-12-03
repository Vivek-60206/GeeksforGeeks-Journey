class Solution {
  public:
    void rotate(vector<int> &arr) {
        int n = arr.size();
        if (n <= 1) return;

        // Store the last element
        int last = arr[n - 1];

        // Shift all elements one position to the right
        for (int i = n - 1; i > 0; i--) {
            arr[i] = arr[i - 1];
        }

        // Place the last element at the front
        arr[0] = last;
    }
};
