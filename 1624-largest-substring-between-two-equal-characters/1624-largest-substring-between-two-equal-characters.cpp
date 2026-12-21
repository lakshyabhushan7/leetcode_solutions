class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        int n=s.size();

        int ans=-1;

        for(int i=0;i<n;i++){
            char ref=s[i];
            int j=i+1;
            while(j<n){
                if(s[j]==ref) ans=max(ans,j-i-1);
                j++; 
            }
        }

        return ans;
    }
};