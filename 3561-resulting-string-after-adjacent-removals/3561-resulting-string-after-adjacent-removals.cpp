class Solution {
public:
    string resultingString(string s) {
        string res;
        for(char ch:s){
            if(!res.empty()){
                int d=abs(res.back()-ch);
                if(d==1||d==25){
                    res.pop_back();
                    continue;
                }
            }
            res.push_back(ch);
        }
        return res;
    }
};