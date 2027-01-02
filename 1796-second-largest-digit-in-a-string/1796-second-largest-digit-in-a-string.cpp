class Solution {
public:
    int secondHighest(string s) {
        vector<char>nums;
        for(int i=0;i<s.length();i++)
        {
            if(isdigit(s[i]))
            {
                nums.push_back(s[i]);
            }
        }
        sort(nums.begin(),nums.end());
        nums.erase(unique(nums.begin(),nums.end()),nums.end());
        if(nums.size()<2)
        {
            return -1;
        }
        return nums[nums.size()-2]-'0';
    }
};