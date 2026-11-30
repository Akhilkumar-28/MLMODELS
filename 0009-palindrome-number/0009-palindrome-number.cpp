class Solution {
public:
    bool isPalindrome(int x) {
        string s=to_string(x);
        string res=s;
        //int i=0,j=n-1;
        reverse(s.begin(),s.end());
        bool found =false;
        if(s==res) found =true;
        else found =false;
        if(found) return true;
        else return false;
        
        }    
};