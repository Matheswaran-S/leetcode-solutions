class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n1 = s.size(), n2 = t.size();
        if(n1 > n2) return false;
        vector<int> id1(n1+2,n1+2), id2(n1+2,-1);
        int i=0, j=0, ft = -1;
        id1[0] = -1, id2[n1+1] = n1;
        while(i<n1 && j<n2){
            if(s[i] == t[j]){
                id1[i+1] = j;
                ft = j;
                i++;
                j++;
            }
            else j++;
        }
        int fs = i;
        if(fs >= n1) return true;
        i=n1-1, j = n2-1;
        while(i>=0 && j>=0){
            if(i == fs && j > ft) return true;
            else if(s[i] == t[j]){
                id2[i+1] = j;
                i--;
                j--;
            }
            else j--;
        }
        for(int i=1; i<=n1; i++){
            if(id2[i+1] - id1[i-1] >= 2) return true;
        }
        return false;
    }
};