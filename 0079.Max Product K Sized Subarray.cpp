class Solution {
  public:
    int findMaxProduct(vector<int>& arr, int k) {
        int n = arr.size();
        long long currentProduct = 1;

        // Calculate the product of the first window of size k
        for (int i = 0; i < k; i++) {
            currentProduct *= arr[i];
        }

        long long maxProduct = currentProduct;

        // Slide the window across the rest of the array
        for (int i = k; i < n; i++) {
            currentProduct = (currentProduct / arr[i - k]) * arr[i];
            if (currentProduct > maxProduct) {
                maxProduct = currentProduct;
            }
        }

        return (int)maxProduct;
    }
};
