class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s2.size();
        int k = s1.size();

        unordered_map<char, int> mp1;

        for(char ch : s1){
            mp1[ch]++;
        }

        for(int i = 0; i <= n-k; i++){
            string sub = s2.substr(i, k);

            unordered_map<char, int> mp2;

            for(char ch : sub){
                mp2[ch]++;
            }

            if(mp1 == mp2){
                return true;
            }
        }

        return false;
    }
};