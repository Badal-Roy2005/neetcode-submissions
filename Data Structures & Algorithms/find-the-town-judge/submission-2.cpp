class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>> m(n + 1, vector<int>(n+1 , 0));

        for(int i = 0;i < trust.size();i++){
            int row = trust[i][0];
            int col = trust[i][1];
            m[row][col] = 1;
        }


        for(int i = 1 ;i <= n; i++){
            int count = 0;
            int t = 0;
            for(int j = 1; j <= n;j++){
                if(m[j][i] == 1)count++;
                if(m[i][j] == 1)t++;
            }
            if(count == n - 1 && t == 0) return i;
        }
        return -1;
    }
};