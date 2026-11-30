class Solution {
public:
    bool isPalindrome(string s) {
        string newstring;
        for (char c: s){
            if (isalnum(static_cast<unsigned char> (c))){
                newstring += tolower(static_cast<unsigned char> (c));
            }
        }

        for (int i = 0, j = newstring.size() - 1; i < j; i ++, j --){
            if (newstring[i] != newstring[j]){
                return false;
            }
        }
        return true;
    }
};
