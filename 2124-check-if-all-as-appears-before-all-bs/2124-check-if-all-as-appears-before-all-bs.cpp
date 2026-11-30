class Solution {
public:
    bool checkString(string s) {
        bool ans= false;
        for (char c : s) {
            if (c == 'b') {
                ans= true;
            } else if (ans) {
                return false;
            }
        }
        return true;
    }
};