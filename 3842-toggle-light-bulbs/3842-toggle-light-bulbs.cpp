class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mpp;
        int n=bulbs.size();
        for(int i=0;i<n;i++){
            mpp[bulbs[i]]++;
        }
        vector<int> res;
       
        for(auto it : mpp) {
            if(it.second % 2 != 0) {
                res.push_back(it.first);
            }
        }

        sort(res.begin(), res.end());
        
        return res;
    }
};