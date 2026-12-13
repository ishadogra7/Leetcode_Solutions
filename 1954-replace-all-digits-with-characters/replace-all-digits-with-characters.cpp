class Solution {
public:
    string replaceDigits(string s) {
        string o ;
        for(int i = 0 ; i < s.length() ; i++){
            if(s[i ]>= 'a' && s[i] <= 'z'){
               o.push_back(s[i]);
            }
            else{
               int y = s[i - 1] - '0';
               char sum = y + s[i];

               o.push_back(sum);
            }
        }
        return o ;
    }
};