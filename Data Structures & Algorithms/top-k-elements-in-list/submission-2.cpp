class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>frequency;
        for(int num:nums)frequency[num]++;

        vector<vector<int>>bucket(nums.size()+1);
        for(auto& [key,f]:frequency)bucket[f].push_back(key);

        vector<int>answer;

        for(int i=nums.size();i>=1 && k>0;i--){
            for(int num:bucket[i]){
                answer.push_back(num);
                k--;
                if (k == 0) break;
            }
        }
        return answer;
        
    }
};