class Solution {
public:

    void getAllSubsets(vector<int> &nums, int idx, vector<vector<int>> &ans, vector<int> subSet){
        if(idx == nums.size()){
            ans.push_back(subSet);
            return;
        }
        subSet.push_back(nums[idx]);
        getAllSubsets(nums, idx+1, ans, subSet);
        
        int nextIdx = idx + 1;
        while(nextIdx < nums.size() && nums[nextIdx] == nums[idx]){
            nextIdx++;
        }
        subSet.pop_back();
        getAllSubsets(nums, nextIdx, ans, subSet);

     }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> subSet;
        sort(nums.begin(), nums.end());
        getAllSubsets(nums, 0, ans, subSet);
        return ans;
    }
};