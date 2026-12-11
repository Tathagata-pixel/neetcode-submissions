class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        vector<int> ans;
        int i,j;
        for(i=0;i<nums.size();i++){
            for(j=i+1;j<nums.size();j++){
                if(nums.at(i)==nums.at(j))
                return true;
            }
        }
        return false;
    }
};