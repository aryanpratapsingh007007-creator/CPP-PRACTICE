class Solution {
  public:
    bool isPalindrome(string& s) {
    string x=s;
    int n=s.size();
    int i,j;
    
    for(i=0,j=n-1;i<n;i++,j--){
        x[i]=s[j];
    }
    
    if(x==s){
        return true;
    }
    else{
        return false;
    }
    
    }
};