class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>m1;
      

        for(int i=0;i<word.size();i++){
            m1[word[i]]++;
        }

       

        int score =0;

        for(int i=0;i<chars.size();i++){

            if(m1.count(chars[i])){
                score += min(m1[chars[i]], limits[i]);
            }
            
        }
        

        return score;
        
        
    }
};