class Solution {
public:
    bool hasAllCodes(string s, int k) {
        int n=s.size();
        unordered_set<string>numbers;

        for(int i=0; i<= n-k; i++){
           numbers.insert(s.substr(i, k));

        }

       if(numbers.size() == (1 << k)){
            return true;
        }
return false;
       
        
    }
};