
#include <iostream>
#include <stack>
#include <string>
#include <cctype>
using namespace std;

int evaluatePostfix(string s) {

    stack<int> st;

    for(char ch : s) {

        if(isdigit(ch)) {
            st.push(ch - '0');
        }

        else {

            int b = st.top();
            st.pop();

            int a = st.top();
            st.pop();

            switch(ch) {

                case '+': st.push(a + b); break;
                case '-': st.push(a - b); break;
                case '*': st.push(a * b); break;
                case '/': st.push(a / b); break;
            }
        }
    }

    return st.top();
}

int main() {

    string s = "23*54*+9-";

    cout << "Result: "
         << evaluatePostfix(s);

    return 0;
}
//Evaluate Postfix Expression