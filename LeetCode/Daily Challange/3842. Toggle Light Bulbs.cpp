/*

*/

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>flag(100, false);
        vector<int>ans;
        for(int bulb : bulbs){
            flag[bulb] = !flag[bulb];
        }

        for(int i=1; i<=100; i++){
            if(flag[i]) ans.push_back(i);
        }

        return ans;
    }
};