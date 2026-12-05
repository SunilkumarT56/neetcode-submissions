class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> u(26 , 0);
        vector<int> v(26 , 0);

        for(char c : s) u[c - 'a']++;
        for(char c : t) v[c - 'a']++;


        for(int i = 0 ; i < 26 ; i++) {
            if(v[i] != u[i]) return false;
        }

        return true;



    }
};
