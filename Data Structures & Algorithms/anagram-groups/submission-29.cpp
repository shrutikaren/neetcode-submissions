class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mappedList; 
        vector<vector<string>> finalResult; 


        for (string s: strs){
            string sortedS = s;
            sort(sortedS.begin(), sortedS.end()); // sorted charac
            mappedList[sortedS].push_back(s);
        }

        for (auto keyValuePair: mappedList){
            finalResult.push_back(keyValuePair.second);
        }

        return finalResult;
    }
};
