class Solution {
public:
    vector<int> sortByBits(vector<int>& arr) {
       
        int n = arr.size();
        vector<pair<int ,int>>v;
        
        for(int i=0; i<n ; i++){
            int num = arr[i];
             int count =0;
            while(num >0){
                if(num % 2 == 1){
                    count++;
                }
                num = num /2;
            }
            v.push_back({count,arr[i]});

        }


    sort(v.begin(), v.end());
    vector<int>ans;
    for(auto p : v){
        ans.push_back(p.second);
    }
    return ans;
        
    }
};