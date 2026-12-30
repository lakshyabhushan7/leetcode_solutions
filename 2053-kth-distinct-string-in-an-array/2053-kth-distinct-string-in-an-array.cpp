class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> v;

        string ans="";

        for(int i=0;i<arr.size();i++){
            v[arr[i]]++;
        }
        int i=0;
        while(i<arr.size()){
            if(v[arr[i]]==1) k--;

            if(v[arr[i]]==1 && k==0) ans=arr[i];
            i++;
        }

        return ans;
    }
};