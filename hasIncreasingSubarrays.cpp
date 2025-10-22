class Solution {
public:
    bool check(int a, int k, vector<int>& v) {
        for (int i = a; i < a + k - 1; i++) {
            if (v[i] >= v[i + 1]) return false;
        }
        int b = a + k;
        for (int i = b; i < b + k - 1; i++) {
            if (v[i] >= v[i + 1]) return false;
        }
        return true;
    }

    bool hasIncreasingSubarrays(vector<int>& v, int k) {
        int n = v.size();
        for (int i = 0; i + 2 * k <= n; i++) {
            if (check(i, k, v)) return true;
        }
        return false;
    }
};
