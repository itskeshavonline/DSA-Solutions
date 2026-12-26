#include <bits/stdc++.h>
using namespace std;

// Helper function to return the precedence of operators
int precedence(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return -1;
}

void solve() {
    string s;
    cin >> s;
    stack<char> st;
    string result = "";
    
    for (char c : s) {
        // If the character is an operand (a letter), add it to the output
        if (isalpha(c)) {
            result += c;
        } 
        // If the character is a left parenthesis, push it to the stack
        else if (c == '(') {
            st.push(c);
        } 
        // If the character is a right parenthesis, pop to output until '(' is found
        else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                result += st.top();
                st.pop();
            }
            if (!st.empty()) {
                st.pop(); // Discard the '(' from the stack
            }
        } 
        // If the character is an operator
        else {
            while (!st.empty() && precedence(c) <= precedence(st.top())) {
                // Handle right-associativity of the power operator '^'
                // 2^3^4 to 234^^(right-associativity) and not 23^4^(left-associativity)
                if (c == '^' && st.top() == '^') {
                    break;
                }
                result += st.top();
                st.pop();
            }
            st.push(c);
        }
    }
    
    // Pop any remaining operators from the stack to the output
    while (!st.empty()) {
        result += st.top();
        st.pop();
    }
    
    cout << result << "\n";
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}