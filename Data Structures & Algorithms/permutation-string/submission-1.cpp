class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()){
            return false;
        }

        vector<int> s1Count(26, 0);
        vector<int> windowCount(26, 0);

        int m = s1.length();
        int n = s2.length();

        for(int i = 0; i < m; i++){
            s1Count[s1[i] - 'a']++;
            windowCount[s2[i] - 'a']++;
        }

        if(s1Count == windowCount){
            return true;
        }

        int left = 0;
        for(int right = m; right < n; right++){
            windowCount[s2[left] - 'a']--;
            windowCount[s2[right] - 'a']++;
            left++;

            if(s1Count == windowCount){
                return true;
            }
        }

        return false;
    }
};
