class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int freq1[26] = {0};
        int freq2[26] = {0};

        for(auto ch: s1){
            freq1[ch - 'a']++;
        }

        int left = 0, k = s1.size();
        for(int right = 0;  right < s2.size();right++){
            freq2[s2[right] - 'a']++;

            while(right - left + 1 > k){
                freq2[s2[left] - 'a']--;
                left++;
            }

            if(right - left +  1 == k){
                bool isPerm = true;
                for(int i = 0; i < 26; i++){
                    if(freq1[i] != freq2[i]){
                        isPerm = false;
                        break;
                    }
                    else
                     isPerm = true;
                }
                if(isPerm)
                 return true;
            }
        }
        return false;
    }
};
