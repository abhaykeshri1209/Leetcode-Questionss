class Solution {
public:
    int romanToInt(string s) {
        int count = 0;
        int n = s.size();

        for(int i = 0; i < n; i++) {

            if(s[i] == 'I') {
                if(i+1 < n && (s[i+1]=='V' || s[i+1]=='X'))
                    count -= 1;
                else
                    count += 1;
            }
            else if(s[i] == 'V') {
                count += 5;
            }
            else if(s[i] == 'X') {
                if(i+1 < n && (s[i+1]=='L' || s[i+1]=='C'))
                    count -= 10;
                else
                    count += 10;
            }
            else if(s[i] == 'L') {
                count += 50;
            }
            else if(s[i] == 'C') {
                if(i+1 < n && (s[i+1]=='D' || s[i+1]=='M'))
                    count -= 100;
                else
                    count += 100;
            }
            else if(s[i] == 'D') {
                count += 500;
            }
            else {
                count += 1000;
            }
        }

        return count;
    }
};