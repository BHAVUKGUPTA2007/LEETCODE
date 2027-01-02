class Solution {
public:
    bool canplaceballs(vector<int>&position , int force , int m){
        int balls = 1;
        int lastposition = position[0];

        for(int i = 1; i <position.size();i++){
            if(position[i]-lastposition >=force){
                balls++;
                lastposition = position[i];
            }
            if(balls>=m) return true;
        }
        return false;
    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());

        int low = 1;
        int high = position.back() - position[0];//basically max-min

        while(low<=high){
            int mid = low+(high-low)/2;
            // m is ki kitni balls h 
            if(canplaceballs(position , mid , m)){
                low = mid+1;

            }
            else{
                high = mid-1;
            }
        }
        return high;
        
    }
};