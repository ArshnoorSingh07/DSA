class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
       struct State { int bitAnd, gcdValue; long long count; };
       vector<State> previous;
       long long answer = 0;
       for (int x : nums) {
        vector<State> current;
        current.push_back({x, x, 1});
        for (const auto& state : previous) {
            int bitAnd = state.bitAnd & x;
            int gcdValue = gcd(state.gcdValue, x);
            if (current.back().bitAnd == bitAnd && current.back().gcdValue == gcdValue)
            current.back().count += state.count;
            else
            current.push_back({bitAnd, gcdValue, state.count});
        }
        for (const auto& state : current)
            if (state.bitAnd == state.gcdValue) answer += state.count;
        previous = move(current);
       } 
       return answer;
    }
};