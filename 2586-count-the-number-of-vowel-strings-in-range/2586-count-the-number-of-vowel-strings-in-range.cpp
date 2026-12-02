class Solution {
public:
    bool isvowel(char ch){
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') return true;
        return false;
    }
    int vowelStrings(vector<string>& words, int left, int right) {
        int c=0;
        int n;
        for(int i=left;i<=right;i++){
            n=words[i].length();
            if(isvowel(words[i][0]) && isvowel(words[i][n-1])) c++;
        }
        return c;
    }
};