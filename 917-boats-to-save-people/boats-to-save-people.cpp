class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        int count=0;
        sort(people.begin(), people.end());
        int i=0; 
        int j=n-1;

       while(i<=j){
            if(people[i]+people[j]<=limit){
                count++;
                i++;
                j--;
            }
            else if(people[j]>limit - people[i]){
                count++;
                
                j--;
            }
        }
        return count;
        
    }
};