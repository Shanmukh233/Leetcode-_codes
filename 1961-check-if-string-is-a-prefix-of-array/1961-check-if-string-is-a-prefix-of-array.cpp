class Solution {
public:
    bool isPrefixString(string s, vector<string>& w) {
        int n=w.size(),x=0,y=0,k=0,sw=0;
        for(int i=0;i<n;i++){
            sw += w[i].length();
        }
        if(s.length() > sw){
            return false;
        }
        for(int i=0;i<n;i++){
            k=w[i].length();
            sw+=k;
            
            if(x>=s.length()){
                break;
            }
            if(w[i]!=s.substr(x,k)){
               return false;
            }
            x+=k;
        }
        return true;
    }
};