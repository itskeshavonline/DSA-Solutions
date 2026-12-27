class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char, queue<int>> mp;

        for (int i=0; i<s.size(); i++) {
            mp[s[i]].push(i);
        }

        long long sum = 0;
        for (int i=0;i<t.size();i++) {
            sum += abs(i - mp[t[i]].front());
            mp[t[i]].pop();
        }
        return sum;
    }
};