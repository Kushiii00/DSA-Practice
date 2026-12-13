class Solution {
public:
    char replace(char m,int n){
        char q=m+n;
        return q;
    }
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i=i+2){
            int n=s[i]-'0';
            char p=replace(s[i-1],n);
            s[i]=p;
        }
        return s;
    }
};