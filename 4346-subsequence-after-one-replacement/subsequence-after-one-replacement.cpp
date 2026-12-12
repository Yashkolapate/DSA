class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int p1=0;
        int w_chg=0;
        int cnt=0;
        for(int i=0;i<t.size();i++){
            
            if(w_chg<s.size() && s[w_chg]==t[i]){
                w_chg++;
            }
            else if(p1<s.size()){
                w_chg=max(w_chg,p1+1);
            }
            if(p1<s.size() && s[p1]==t[i]){
                p1++;
            }
        }
        return w_chg==s.length();
    }
};