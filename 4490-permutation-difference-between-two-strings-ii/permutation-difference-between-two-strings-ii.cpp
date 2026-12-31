class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<int> positions[26];
        for (int i = 0; i < (int)t.size(); ++i) positions[t[i] - 'a'].push_back(i);
        int next[26] = {};
        long long answer = 0;
        for (int i = 0; i < (int)s.size(); ++i) answer += abs(i - positions[s[i] - 'a'][next[s[i] - 'a']++]);
        return answer;
    }
};