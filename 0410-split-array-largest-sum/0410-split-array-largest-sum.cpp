class Solution {
public:
    bool cansplit(vector<int>& nums, int k,long long maxallowed){
        int pieces=1;
        long long curr=0;
        for(int x:nums){
            if(curr+x>maxallowed){
                pieces++;
                curr=x;
            }
            else{
                curr+=x;
            }
        }

        return pieces<=k;
    }


    int splitArray(vector<int>& nums, int k) {
        long long lo=0,hi=0;
        for(int x:nums){
            lo=max(lo,(long long)x);
            hi+=x;
        }
        while(lo<hi){
            long long mid=lo+(hi-lo)/2;
            if(cansplit(nums,k,mid)) hi=mid;
            else lo=mid+1;
        }

        return (int)lo;
    }
};