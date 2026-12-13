class Solution {
public:
    int minimumOperations(vector<int>& nums, int start, int goal) {

        int n = nums.size();
        int op = 0;
        vector<bool> visited(1001, false);

        queue<int> q;
        q.push(start);
        visited[start] = true;

        while (!q.empty()) {

            int size = q.size();

            for (int i = 0; i < size; i++) {

                int node = q.front();
                q.pop();

                if (node == goal) {
                    return op;
                }

                for (auto it : nums) {

                    int candidates[3] = {node + it, node - it, node ^ it};

                    for (auto next : candidates) {

                        if (next == goal) {
                            return op + 1;
                        }

                        if (next >= 0 && next <= 1000 && !visited[next]) {
                            visited[next] = true;
                            q.push(next);
                        }
                    }
                }
            }

            op++;
        }

        return -1;
    }
};