class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();
        vector<int> diff(n+1, 0);

        for(int i = 0; i < n; i++) {

            if(lights[i] != 0) {

                int L = max(0, i - lights[i]);
                int R = min(n-1, i + lights[i]);

                diff[L]++;
                diff[R+1]--;
            }
        }

        vector<int> prefix(n);
        prefix[0] = diff[0];

        
        for(int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + diff[i];
        }

        int count = 0;

        for(int i = 0; i < n; ) {

            if(prefix[i] == 0) {
                count++;
                i += 3;
            }
            else {
                i++;
            }
        }

        return count;
    }
};