class Solution {
public:
    int longestPalindrome(string s) {
        int freq[128] = {0};

        for(char ch : s) {
            freq[ch]++;
        }

        int count = 0;
        bool odd = false;

        for(int i = 0; i < 128; i++) {
            count += (freq[i] / 2) * 2;

            if(freq[i] % 2 == 1) {
                odd = true;
            }
        }

        if(odd) count++;

        return count;
    }
};  