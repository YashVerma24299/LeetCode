class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt=0;
        // F -> Food Booked

        for(int i=0; i<hamsters.size(); i++){
            if(hamsters[i]=='.' || ( i>0 && hamsters[i-1]=='F' ) || hamsters[i]=='F') continue;

            if(i<hamsters.size()-1 && hamsters[i+1]=='.'){
                hamsters[i+1]= 'F';
                cnt++;
            }
            else if(i>0 && hamsters[i-1]=='.'){
                hamsters[i-1]= 'F';
                cnt++;
            }else{
                return -1;
            }

        }
        return cnt;
    }
};