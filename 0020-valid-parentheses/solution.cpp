class Solution {
public:
    bool isValid(string s) {
        stack<char>s1;
        for(char c:s){
            if(s1.empty())s1.push(c);
            else{
                if(c=='('||c=='{'||c=='['){
                    s1.push(c);
                }
                else if(c==')'){
                    if(s1.top()=='('){
                        s1.pop();
                    }
                    else{
                        s1.push(c);
                    }
                }
                else if(c=='}'){
                    if(s1.top()=='{'){
                        s1.pop();
                    }
                    else{
                        s1.push(c);
                    }
                }
                else if(c==']'){
                    if(s1.top()=='['){
                        s1.pop();
                    }
                    else{
                        s1.push(c);
                    }

                }
            }

        }
        return s1.empty();
    }
};
