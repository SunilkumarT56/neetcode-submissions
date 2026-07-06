class Solution {
public:

    string encode(vector<string>& strs) {
        if(strs.empty()) return "";
        string encoded_string = "";
        for(string s : strs) {
            encoded_string = encoded_string + s + "&5";
        }
        reverse(encoded_string.begin() , encoded_string.end());
        return encoded_string;

    }

    vector<string> decode(string s) {
        if(s.empty()) return {};
        vector<string> decoded_words;
        reverse(s.begin() , s.end());
        string word = "";
        for(int i = 0 ; i < s.size() - 1; i++) {
            if(s[i] == '&' && s[i + 1] == '5') {
                decoded_words.push_back(word);
                word.clear();
                i++;
            }
            else word += s[i];
        }
        return decoded_words;
        
        

    }
};
