class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int res=0,minp=prices[0];
        for(int i=1;i<prices.size();i++){
            minp=min(minp,prices[i]);
            res=max(res,(prices[i]-minp));
        }
        return res;
    }
};