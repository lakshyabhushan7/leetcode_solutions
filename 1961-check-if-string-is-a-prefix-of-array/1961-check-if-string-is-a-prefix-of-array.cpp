class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        bool ans=false;
        int n=words.size();
        string a="";

        for(int i=0;i<n;i++){
            a+=words[i];
            if(a==s){ 
                ans=true;
                break;
            }

        }

        return ans;
    }
};