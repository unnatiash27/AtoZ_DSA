class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long>v;
        long long s=0;
        for(int i=0;i<nums.size();i++){
            v.push_back(nums[i]+s);
            s=s+nums[i];
        }
        vector<int>arr;
        long long a,b;
        int n=v.size();
        for (int i=0;i<n;i++){
            a=v[i]/(i+1);
            if(i == n-1)
            b = 0;
            else
            b=(v[n-1]-v[i])/(n-i-1);
            long long diff=abs(a-b);
            arr.push_back(diff);
        }
        int idx = 0;

for(int i = 1; i < n; i++) {
    if(arr[i] < arr[idx]) {
        idx = i;
    }
}
        return idx;
    }
};