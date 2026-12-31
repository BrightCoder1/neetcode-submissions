class Solution {
public:
    void reverseString(vector<char>& s) {
        int st = 0;
        int l = s.size() - 1;
        
        while(st < l){
            char temp = s[st];
            s[st] = s[l];
            s[l] = temp;
            st++;
            l--;
        }

    }
};