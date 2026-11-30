class Solution {
public:
    bool isPalindrome(string s) {
        string res="";
        for(int i=0;i<s.size();i++)
        {
          char c=s[i];
          if((c>='A' && c<='Z')||(c>='a' && c<='z')||(c>='0' && c<='9'))
          {
            if(c>='A' && c<='Z')
            {
                c=c+32;
            }
            res+=c;
          }   
        }
        int l=0;
        int r=res.size()-1;
        while(l<r)
        {
           if(res[l]!=res[r])
           {
            return false;
           }
           l++;
           r--;
        }
        return true;

    }
};