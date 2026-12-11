class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
       vector<int> ans; int i;
       for(i=0;i<=1;i++)
       ans.insert(ans.begin(),nums.begin(),nums.end());
    return ans;
    }
};