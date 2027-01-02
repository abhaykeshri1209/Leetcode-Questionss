class Solution {
public:
    int secondHighest(string s) {

        set<int> st;

        for(char ch : s) {

            if(isdigit(ch)) {
                int ans = ch - '0';
                st.insert(ans);
            }
        }

        if(st.size() < 2) {
            return -1;
        }

        auto it = st.rbegin();
        it++;

        return *it;
    }
};