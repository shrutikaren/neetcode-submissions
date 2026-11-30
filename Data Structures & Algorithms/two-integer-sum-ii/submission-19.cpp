class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int,int> valueToFrequency; 
        vector<int> finalAnswer;

        for (int i = 0; i < numbers.size(); i ++){
            valueToFrequency[numbers[i]] = i;
        }

        for (int i = 0; i < numbers.size(); i ++){
            int diff = target - numbers[i]; 

            if (valueToFrequency.count(diff) && valueToFrequency[diff] != i){
                finalAnswer.push_back(i + 1);
                finalAnswer.push_back(valueToFrequency[diff] + 1);
                return finalAnswer;
            }
        }
        return finalAnswer;
    }
};
