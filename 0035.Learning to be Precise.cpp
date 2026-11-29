#include <iostream>
#include <iomanip>
using namespace std;

class Solution {
  public:
    void precise(float a, float b) {
        cout << fixed << setprecision(3) << (a / b) << endl;
    }
};
