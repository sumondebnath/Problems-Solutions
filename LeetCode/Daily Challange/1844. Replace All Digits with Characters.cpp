/*

*/

class Solution {
public:
    bool config(int x){
        if(x>=0 && x<26) return true;
        return false;
    }
    string replaceDigits(string s) {
        
        int n = s.length();
        char prev;
        for(int i=0; i<n; i++){
            int temp = s[i] -'0';
            if(config(temp)){
                s[i] = s[i-1] + temp;
            }
            else{
                prev = s[i];
            }
        }
        return s;
    }
};