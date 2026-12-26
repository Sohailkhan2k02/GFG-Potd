class Solution {
  public:
    int minDeques(vector<int>& arr) {
        // code here
        int n = arr.size();
                if (n == 0) return 0;

                vector<int> idx(n);
                iota(idx.begin(), idx.end(), 0);

                // Sort indices according to element values
                sort(idx.begin(), idx.end(), [&](int a, int b) {
                    return arr[a] < arr[b];
                });

                int ans = 1;

                // Count local maxima
                for (int i = 1; i < n - 1; i++) {
                    if (idx[i] > idx[i - 1] &&
                        idx[i] > idx[i + 1]) {
                        ans++;
                    }
                }
                return ans;
    }
};
