class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0, res = 0;
        int freq[26] = {0};
        int maxF = 0;

        for(int right = 0; right < s.size(); right++){
            freq[s[right] - 'A']++;
            maxF = max(maxF, freq[s[right] - 'A']);

            if(right - left + 1 - maxF > k ){
                freq[s[left] - 'A']--;
                left++;
            }
            res =  max(res,right -left + 1);
        }
        return res;
    }
};
