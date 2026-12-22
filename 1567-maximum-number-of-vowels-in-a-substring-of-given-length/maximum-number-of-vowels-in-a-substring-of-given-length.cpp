class Solution {
public:
    int maxVowels(string s, int k) {
        int n = s.size();
        int l = 0, r = 0;
        int cnt = 0, maxCnt = 0;

        while(r < n)
        {
            if(s[r] == 'a' || s[r] == 'e' || s[r] == 'o' || s[r] == 'i' || s[r] == 'u'){
                cnt++;
            }
            if(r - l + 1 == k){
                maxCnt = max(maxCnt, cnt);
                if(s[l] == 'a' || s[l] == 'e' || s[l] == 'o' || s[l] == 'i' || s[l] == 'u'){
                    cnt--;
                }
                l++;
            }
            r++;
        }
        return maxCnt;
    }

};