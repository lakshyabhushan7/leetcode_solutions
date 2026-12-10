class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=operations.size();

        unordered_map<int,int>  mp;

        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }

        for(int i=0;i<n;i++){
            
            int pos=mp[operations[i][0]];

            nums[pos]=operations[i][1];
            mp.erase(operations[i][0]);
            mp[operations[i][1]] = pos;

        
        }

        return nums;


    }
};