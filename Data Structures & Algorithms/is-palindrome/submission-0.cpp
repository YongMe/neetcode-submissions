class Solution {
public:
    bool isPalindrome(string s) {
        
        
        string result;
        for(size_t k = 0; k < s.length(); k++)
            if(isalnum(s[k])){
                if(isupper(s[k]))
                    result += (char)(s[k] + 32);
                else
                    result += s[k];
            }
        
        int i = 0, j = result.length() - 1;

        while(i <= j){
            if(result.at(i) != result.at(j))
                return false;
            i++;
            j--;
        }
        return true;
    }
};
