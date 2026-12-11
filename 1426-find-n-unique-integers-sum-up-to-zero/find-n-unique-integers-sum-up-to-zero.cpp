class Solution {
public:
    vector<int> sumZero(int n) {
        vector<int>v;
        if(n%2==1){
        for(int i=-n/2; i<=n/2; i++){
            v.push_back(i);
        }
        }
        else {
             for(int i=-n/2; i<0; i++){
            v.push_back(i);
             }
             for(int i=1 ; i<=n/2 ; i++){
                v.push_back(i);
             }

        }
        return v;

        
    }
};