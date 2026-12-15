class Solution {
  public:
    long long int totalFine(int date, vector<int> &car, vector<int> &fine) {
        long long int total = 0;
        int dateParity = date % 2;

        for (int i = 0; i < car.size(); i++) {
            // Fine applies when car parity differs from date parity
            if ((car[i] % 2) != dateParity) {
                total += fine[i];
            }
        }

        return total;
    }
};
