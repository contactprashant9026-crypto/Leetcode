class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int>v;

       for(int i=0; i<n; i++){
        if(nums[i]<0){
            v.push_back(-1*nums[i]);
        }
        else v.push_back(nums[i]);
        
       }

       sort(v.begin(),v.end());
       return 1LL *v[n-1]*v[n-2]*100000;

    }
};