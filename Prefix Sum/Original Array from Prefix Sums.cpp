class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        // code here
        int n = presum.size();
                for(int i = n-1; i>=1; i--){
                    presum[i] -= presum[i-1];
                }
                return presum;
    }
};
