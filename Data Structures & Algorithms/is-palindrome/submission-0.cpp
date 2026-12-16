class Solution {
public:
    bool isPalindrome(string s) {
        

        string str = "";
        for(int i = 0 ; i < s.size() ; i++){
            char ch = s[i];
            if(ch == ' '){
                continue;
            }
            else{
                str += ch;
            }
        }

        string str2 = str;
        reverse(str.begin() , str.end());

        return str2 == str;
    }
};
