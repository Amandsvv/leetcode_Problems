class Solution {
public:
    string resultingString(string s) {
        stack<char> str;
        for(char ch: s){
            if(!str.empty()){
                int top = str.top();
                int diff = abs(top - ch);
                if(diff == 1 || diff == 25){
                    str.pop();
                    continue;
                }
            }
            str.push(ch);
        }
        string s1 = "";

        while(!str.empty()) {
            s1.push_back(str.top());
            str.pop();
        }
        reverse(s1.begin(), s1.end());
        return s1;
    }
};