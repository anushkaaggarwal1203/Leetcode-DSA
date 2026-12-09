class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int n=pref.length();
        int n1=words.size();
        bool flag;
        int c=0;
        for(int i=0;i<n1;i++){
            flag=true;
            for(int j=0;j<n;j++){
                if(words[i][j]!=pref[j]){
                    flag=false;
                    break;
                }
            }
            if(flag) c++;
        }
        return c;
    }
};