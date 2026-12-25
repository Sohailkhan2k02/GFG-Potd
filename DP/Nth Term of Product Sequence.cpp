class Solution {
  public:
    using ll = long long;
        const ll MOD = 1000000007;

        ll modpow(ll a, ll b) {
            ll res = 1;
            while (b > 0) {
                if (b & 1)
                    res = res * a % MOD;
                a = a * a % MOD;
                b >>= 1;
            }
            return res;
        }

        int findNthTerm(int n, vector<int>& arr) {
            int k = arr.size();

            if (n < k) return arr[n] % MOD;

            vector<ll> a(arr.begin(), arr.end());

            ll prod = 1;
            int zeros = 0;

            for (int i = 0; i < k; i++) {
                a[i] %= MOD;
                if (a[i] == 0) zeros++;
                else prod = prod * a[i] % MOD;
            }

            for (int i = k; i <= n; i++) {
                ll curr = (zeros > 0) ? 0 : prod;

                a.push_back(curr);

                ll old = a[i - k];

                if (old == 0) {
                    zeros--;
                } else {
                    prod = prod * modpow(old, MOD - 2) % MOD;
                }

                if (curr == 0) {
                    zeros++;
                } else {
                    prod = prod * curr % MOD;
                }
            }

            return a[n];
    }
};
