class Solution {
public:
    string replaceDigits(string s) {

        int i=1;

        while(i<s.size()){
            int ascii = s[i - 1];
            int digit = s[i] - '0';
            int shifted = ascii + digit;
            s[i] = char(shifted);
            i+=2;
        }
        return s;
        
    }
};