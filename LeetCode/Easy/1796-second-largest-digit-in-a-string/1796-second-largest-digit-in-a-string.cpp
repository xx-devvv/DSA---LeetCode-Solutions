class Solution {
public:
    int secondHighest(string s) {
        vector<int>a;
        for(int i = 0 ; i < s.size() ; i++){
            if((s[i] - '0')<=10){
                a.emplace_back(s[i]-'0');
            }
        }
        if(a.size() == 0) return -1;
        int m = -1, n = -1;
        for(int i = 0 ; i<a.size() ; i++){
            if(a[i]>m && a[i]>n){
                n = m;
                m = a[i];
            }
            else if(a[i]<m && a[i]>n) {
                n = a[i];
            }
        }
        if (m == n) return -1;
        if( n == -1 || m == -1) return -1;
        return n;
    }
};