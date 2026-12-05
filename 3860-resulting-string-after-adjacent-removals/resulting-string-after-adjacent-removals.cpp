class Solution {
public:
    string resultingString(string s) {
        vector<char> arr;
        int n=s.size();
        arr.push_back(s[0]);
        for(int i=1;i<n;i++){
            if(arr.size()>0){
                char lastc=arr[arr.size()-1];
                if(abs(lastc-s[i])==1 || abs(lastc-s[i])==25) arr.pop_back();
                else arr.push_back(s[i]);
            }
            else arr.push_back(s[i]);
        }
        string res="";
        for(int i=0;i<arr.size();i++) res+=arr[i];
        return res;
    }
};