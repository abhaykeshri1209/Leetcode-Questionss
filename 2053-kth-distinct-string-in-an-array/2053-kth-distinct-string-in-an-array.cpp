class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;

        for(int i = 0; i < arr.size(); i++){
            freq[arr[i]]++;
        }

        vector<string> dis;

        for(auto it : arr){
            if(freq[it] == 1){
                dis.push_back(it);
            }
        }

        if(dis.size() >= k){
            return dis[k-1];
        }

        return "";
    }
};