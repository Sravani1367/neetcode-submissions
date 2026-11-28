class Solution {
public:
    int scoreOfString(string s) {
        int su=0;
        for(int i=0;i<s.size()-1;i++){
            
            int c=s[i]-'a';
            int n=s[i+1]-'a';
            su+=abs(c-n);
        }
        return su;
        
    }
};