/*

*/

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        map<int, int>mp;
        
        for(int i=0; i<n; i++){
            mp[nums[i]] = i;
        }

        for(auto op : operations){
            int x=op[0], y=op[1];
            nums[mp[x]] = y;
            mp[y] = mp[x];
        }

        return nums;
    }
};