class Solution {
public:
    string makeGood(string s) {
        stack <char> st;

for(char c:s){
       if (c >= 'a' && c <= 'z') {
    // c is a lowercase letter
    if(!st.empty() && (c-'a'+'A')==st.top()){
        st.pop();
    }
    else{
        st.push(c);
    }
}
else{
    if(!st.empty() && (c-'A'+'a')==st.top()){
        st.pop();
    }
    else{
        st.push(c);
    }
  }
}

string ans="";
while(!st.empty()){
    ans.push_back(st.top());
    st.pop();
}
reverse(ans.begin(), ans.end());
return ans;
    }
};