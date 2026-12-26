class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> n(101, 0);
        for (int i = 0; i < bulbs.size(); i++) {
            n[bulbs[i]] ^= 1;
        }
        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (n[i]) ans.push_back(i);
        }
        return ans;
    }
};