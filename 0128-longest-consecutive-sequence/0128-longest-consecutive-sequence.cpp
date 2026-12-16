class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        int best=0;
        unordered_set<int> s(nums.begin(),nums.end());

        for(int i:s){
            if(s.find(i-1)==s.end()){
                int curr=i,streak=1;
                while(s.find(curr+1)!=s.end()){
                    curr++;
                    streak++;
                }
                best=max(best,streak);
            }
        }

        return best;
    }
};