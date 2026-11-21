class Solution {
   public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> m(n + 1, 0);
        for (int i = 0; i < trust.size(); i++) {
            m[trust[i][1]]++;
        }

        for (int j = 1;j <= n;j++) {
            if (m[j] == n - 1) {
                bool c = true;
                for (int i = 0; i < trust.size(); i++) {
                    if (trust[i][0] == j) {
                        c = false;
                        break;
                    }
                }
                if (c) return j;
            }
        }
        return -1;
    }
};