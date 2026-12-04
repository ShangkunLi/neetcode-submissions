class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()){
            return false;
        }

        int m = s1.length();
        int n = s2.length();

        unordered_map<char, int> s1Freq(26);
        unordered_map<char, int> windowFreq(26);

        for(int i = 0; i < m; i++){
            s1Freq[s1[i]]++;
            windowFreq[s2[i]]++;
        }

        if(s1Freq == windowFreq){
            return true;
        }
        int left = 0;
        for(int right = m; right < n; right++){
            windowFreq[s2[left]]--;
            windowFreq[s2[right]]++;
            if(windowFreq[s2[left]] == 0){
                windowFreq.erase(s2[left]);
            }
            left++;

            if(s1Freq == windowFreq){
                return true;
            }
        }
        return false;
    }
};
