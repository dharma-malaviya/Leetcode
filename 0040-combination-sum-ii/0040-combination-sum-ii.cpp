class Solution {
public:

    void getAllCombinations(vector<int> &arr, int target, int idx, vector<vector<int>> &ans, vector<int> &combin){
        if(target == 0){
            ans.push_back(combin);
            return;
        }
        if(idx == arr.size() || target < 0){
            return;
        }
        
        // Pick
        combin.push_back(arr[idx]);
        getAllCombinations(arr, target-arr[idx], idx+1, ans, combin);

        combin.pop_back();

        // Not Pick
        int nextIdx = idx + 1;

        while(nextIdx < arr.size() &&
              arr[nextIdx] == arr[idx]){
            nextIdx++;
        }

        getAllCombinations(arr, target, nextIdx, ans, combin);

    }

    vector<vector<int>> combinationSum2(vector<int>& arr, int target) {
        sort(arr.begin(), arr.end());
        vector<vector<int>> ans;
        vector<int> combin;
        getAllCombinations(arr, target, 0, ans, combin);
        return ans;
    }
};