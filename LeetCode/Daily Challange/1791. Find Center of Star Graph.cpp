/*

*/

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int, int>mp;

        for(auto edge : edges){
            mp[edge[0]]++;
            mp[edge[1]]++;
        }

        for(auto it : mp){
            int node = it.first;
            int temp = it.second;

            if(temp == edges.size()) return node;
        }

        return -1;
    }
};