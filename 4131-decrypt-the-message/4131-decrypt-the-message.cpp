class Solution {
public:
    string decryptMessage(string s) {
        string ans;
        int i=0;
        while( i< s.size()){
            string word ="";
            while(s[i] != '#'){
                word += s[i];
                i++;
            }
            i++;
             int key =0;
            while( i< s.size() && isdigit(s[i]))
            {
                 key = key* 10+ (s[i]-'0');
                  i++;
            }
            key %= 26;
             for( char &c : word){
                  c= 'a'+ (c- 'a'- key +26)% 26;
             }
            if(!ans.empty()) ans+= " ";
            ans += word;

            if( i< s.size()) i++;
        }
        return ans;
        
    }
};