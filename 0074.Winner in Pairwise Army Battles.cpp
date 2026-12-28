class Solution {
  public:
    string countryAtWar(vector<int>& arr1, vector<int>& arr2) {
        int winsA = 0, winsB = 0;
        int n = arr1.size();

        for (int i = 0; i < n; i++) {
            if (arr1[i] > arr2[i]) {
                winsA++;
            } else if (arr1[i] < arr2[i]) {
                winsB++;
            }
        }

        if (winsA > winsB) return "A";
        if (winsB > winsA) return "B";
        return "DRAW";
    }
};
