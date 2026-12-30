class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string , int>mp;

        for(int i=0; i<n; i++){
            mp[arr[i]]++;
        }
        vector<string>s;
        for(int i=0; i<n; i++){
            if(mp[arr[i]] ==1){
                s.push_back(arr[i]);
            }
        }
        if(s.size()<k){
            return "";
        }
        return s[k-1];

        
    }
};