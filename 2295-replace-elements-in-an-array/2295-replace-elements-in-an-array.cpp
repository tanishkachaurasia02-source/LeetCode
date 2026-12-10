class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int n=operations.size();
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<n;i++){
            int oldv=operations[i][0];
            int newv=operations[i][1];
            int index=mp[oldv];
            nums[index]=newv;
            mp[newv]=index;
            mp.erase(oldv);
        }
            
        return nums;
    }
};