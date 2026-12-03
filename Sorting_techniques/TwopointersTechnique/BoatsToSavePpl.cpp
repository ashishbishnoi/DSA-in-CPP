class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(),people.end());
        int n=people.size();
        int count=0;
        int i=0;
        int j=n-1;
        while(i<j){
            
            if(people[i]+people[j]<=limit){
                count++;
                i++;
                j--;
            }         
            else if(people[i]+people[j]>limit){
                j--;
                count++;
            }           
        }
        if(i==j) count++;
        
            
    
        return count;
    }
};