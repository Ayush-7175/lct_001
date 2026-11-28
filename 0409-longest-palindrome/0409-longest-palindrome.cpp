class Solution {
public:
    int longestPalindrome(string s) {
        int freq[128] = {0};
for (int i = 0; i < (int)s.size(); i++) {
    freq[(unsigned char)s[i]]++;
}

int length = 0;
bool hasOdd = false;
for (int i = 0; i < 128; i++) {
    int count = freq[i];
    if (count % 2 == 0) {
        length += count;
    } else {
        length += count - 1;
        hasOdd = true;
    }
}
return hasOdd?length+  1: length;

    }
};