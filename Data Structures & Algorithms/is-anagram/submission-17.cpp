class Solution {
public:
    bool isAnagram(string s, string t) {
        // sort the characters and check if the number of characters is the same 
        // map to store the char and its frequency 

        map<char, int> character_s;
        map<char, int> character_t;

        for (char c: s){
            character_s[c] += 1;
        }

        for (char c: t){
            character_t[c] += 1;
        }

        return character_s == character_t;
    }
};
