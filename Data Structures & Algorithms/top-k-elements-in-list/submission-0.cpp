class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int x: nums) {
            mp[x]++;
        }
        priority_queue<vector<int>> pq;
        for(auto &it: mp) {
            pq.push({it.second, it.first});
        }
        vector<int> ans;

        while(ans.size() < k) {
            auto top = pq.top();
            pq.pop();
            ans.push_back(top[1]);
        }

        return ans;
    }
};
