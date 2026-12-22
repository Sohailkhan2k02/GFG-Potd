class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        // code here
        vector<int> result(n, 0);

              for (vector<int> &interval : intervals) {
                int l = interval[0], r = interval[1], cnt = interval[2];
                result[l] += cnt;
                if (r + 1 < n)
                  result[r + 1] -= cnt;
              }

              for (int i = 1; i < n; ++i) {
                result[i] += result[i - 1];
              }

              return result;
    }
};
