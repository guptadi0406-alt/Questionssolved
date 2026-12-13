class Solution {
public:
    string replaceDigits(string s) {
        string ns = "";
        int n  =s.length();
        for(int i=0;i<n;i++){
            if(i%2!=0){
                char c = (char)( (int)(s[i-1]) + (s[i]-'0') );
                ns+= c;
            }else{
                ns+=s[i];
            }
        }

        return ns;
    }
};