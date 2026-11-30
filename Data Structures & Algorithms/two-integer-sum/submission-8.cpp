class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        /*
        Idea: Have a map to store the index and the value located in that index 

        Loop over the array. Check the difference between the target and the value in the index. 
        If the difference exists in the map, return i and j. 
        */
        map<int, int> valuesToIndices; 

        for (int i = 0; i < nums.size(); i ++){
            valuesToIndices[nums[i]] = i; // value vs index 
        }

        for (int i = 0; i < nums.size(); i ++){
            int diff = target - nums[i];
            if (valuesToIndices.count(diff) && valuesToIndices[diff] != i){
                return {i , valuesToIndices[diff]};
            }
        }
    }

};
