class Solution{
public:
    int findSum(vector<int>& arr){
        unordered_set<int> s(arr.begin(),arr.end());
        int sum=0;
        for(int x:s){
            sum+=x;
        }
        return sum;
    }
};
