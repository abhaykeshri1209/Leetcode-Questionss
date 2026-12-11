class Solution {
public:

bool isAnagram(string s, string p) {
    vector<int> freq(26, 0);

    for(int i = 0; i < s.size(); i++){
        freq[s[i] - 'a']++;
        freq[p[i] - 'a']--;
    }

    for(int i = 0; i < 26; i++){
        if(freq[i] != 0){
            return false;
        }
    }

    return true;
}

    vector<int> findAnagrams(string s, string p) {
        int n=s.size();
        int k=p.size();
        vector<int>ans;

       for(int i = 0; i <= n - k; i++){
       string sub= s.substr(i, k);
       if(isAnagram(sub, p)){
       ans.push_back(i);

     }

        }
        return ans;

        
    }
};