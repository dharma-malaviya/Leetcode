class Solution {
public:

     void getAllSubsets(vector<int> &nums, int idx, vector<vector<int>> &ans, vector<int> subSet){
        if(idx == nums.size()){
            ans.push_back(subSet);
            return;
        }
        subSet.push_back(nums[idx]);
        getAllSubsets(nums, idx+1, ans, subSet);
        subSet.pop_back();
        getAllSubsets(nums, idx+1, ans, subSet);
     }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> subSet;
        getAllSubsets(nums, 0, ans, subSet);
        return ans;
    }
};