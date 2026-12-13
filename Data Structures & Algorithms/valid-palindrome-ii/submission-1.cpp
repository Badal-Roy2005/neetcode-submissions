class Solution {
public:
bool pal(string s, int i , int j){
    int n = s.length();
    bool c = true;
    while(i < j){
        if(s[i] == s[j]){
                i++;
                j--;
        }
        else return false;
           
    }
    return true;
         
}
    bool validPalindrome(string s) {
        int n = s.length();
        int i = 0 ;
        int j = n - 1;
        bool c = true;
        while(i < j){
            if(s[i] == s[j]){
                i++;
                j--;
            }
            else{
                if(pal(s , i , j-1)){
                    return true;
                }
                else if(pal(s , i+1 , j)){
                    return true;
                }
                else return false;
            }
            
            
        }
        return true;
    }
};