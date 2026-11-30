class Solution {
public:
    bool vowel(char ch){
        char x=tolower(ch);
        if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u') return true;
        return false;
    }
    bool halvesAreAlike(string s) {
        int n=s.length();
        int c=0,c1=0;
        for(int i=0;i<n/2;i++){
            if(vowel(s[i])) c++; 
        }
        for(int i=n/2;i<n;i++){
            if(vowel(s[i])) c1++; 
        }
        if(c==c1) return true;
        return false;

    }
};