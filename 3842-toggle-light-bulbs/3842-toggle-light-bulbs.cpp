class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       map<int, int> mp;
       for(int x: bulbs){
        mp[x]++;
       } 
       vector<int> ans;
       for(auto x: mp){
        if(x.second%2!=0){
            ans.push_back(x.first);
        }
       }
       return ans;
    }
};