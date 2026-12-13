class Solution {
public:
    string mergeAlternately(string a, string b) {
        int n = a.length();
        int m = b.length();

        int i = 0 ;
        int j = 0 ;
        string ans = "";
        while(i < n && j < m){
            ans += a[i++];
            ans += b[j++];
        }
        if(i < n){
            while(i < n)ans+= a[i++];
        }
        if(j < m){
            while(j < m)ans+= b[j++];
        }

        return ans;

    }
};