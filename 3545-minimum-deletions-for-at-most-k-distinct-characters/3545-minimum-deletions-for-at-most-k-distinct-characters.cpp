class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> arr(26,0);
        for (int i=0;i<s.size();i++){
            arr[s[i]-'a']++;
        }
        int sum=0;
        sort(arr.begin(),arr.end(),greater{});
        for(int i=0;i<arr.size();i++){
            if (k==0){
                sum+=arr[i];
            }
            else k--;
        }
        return sum;
    }
};