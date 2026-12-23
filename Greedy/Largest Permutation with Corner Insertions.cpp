class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        // code here
        int n = arr.size();
              int firstEl = arr[0];
              vector<int> prev, next, result;
              prev.push_back(firstEl);

              for (int i = 1; i < n; ++i) {
                if (prev.size() > 0 && arr[i] >= prev.back())
                  prev.push_back(arr[i]);
                else
                  next.push_back(arr[i]);
              }

              for (int i = 0; i < prev.size(); ++i) {
                result.push_back(prev[prev.size() - i - 1]);
              }
              for (int i = 0; i < next.size(); ++i) {
                result.push_back(next[i]);
              }

              return result;
    }
};
