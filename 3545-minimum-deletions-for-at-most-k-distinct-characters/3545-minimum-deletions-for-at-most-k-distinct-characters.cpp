class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>f(26,0);
        for(char ch : s){
            f[ch -'a']++;
        }
        sort(f.begin(), f.end());
        int x = 0;
        for(int i = 0; i < 26-k; i ++){
           x= x+ f[i];
        }
        return x;
    }
};