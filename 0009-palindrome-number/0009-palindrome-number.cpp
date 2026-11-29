class Solution {
public:
    bool isPalindrome(int x) {
        string s= to_string(x);
        string result= s;
        reverse(result.begin(),result.end());
        bool found= false;
        if(s==result) found= true;
        
    if(found) return true;
    else return false;

    }
};