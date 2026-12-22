class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> freq;
        for (char c:s) {
            freq[c]++;
        }
        int ans=0;
        while (freq.size()>k) {
            auto minIt=min_element(freq.begin(), freq.end(),
                [](auto a, auto b) {
                    return a.second < b.second;
                });
            ans+=minIt->second;
            freq.erase(minIt);
        }
        return ans;
    }
};