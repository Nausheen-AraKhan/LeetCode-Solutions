class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>freq;
        for(string x:arr)
        {
            freq[x]++;
        }
        vector<string>ans;
        for(string x:arr)
        {
            if(freq[x]==1)
            {
                ans.push_back(x);
            }
        }
        if(ans.size()<k)
        {
            return "";
        }
        return ans[k-1];
    }
};