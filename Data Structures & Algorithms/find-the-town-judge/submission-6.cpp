class Solution {
   public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> in(n+1 , 0);
        vector<int> out(n+1 , 0);

        for(auto &it : trust){
            int a = it[0];
            int b = it[1];
            out[b]++;
            in[a]++;
        }

        for(int i = 1; i <= n;i++){
            if(in[i] == 0 && out[i] == n-1) return i;
        }
        return -1;
    }
};