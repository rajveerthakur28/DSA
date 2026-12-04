class Solution {
public:

    vector<vector<int>> ans;
    vector<int> temp;

    void solve(vector<int>& nums, vector<int>& visited) {

        // Base case
        if(temp.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }

        for(int i = 0; i < nums.size(); i++) {

            // Check if element is already used
            if(visited[i] == 0) {

                // Pick
                temp.push_back(nums[i]);
                visited[i] = 1;

                solve(nums, visited);

                // Backtracking
                temp.pop_back();
                visited[i] = 0;
            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {

        vector<int> visited(nums.size(), 0);

        solve(nums, visited);

        return ans;
    }
};