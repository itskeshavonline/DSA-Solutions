class Solution {
public:
    int scoreOfParentheses(string s) {
        stack<int> st;
        st.push(0); // Base score at depth 0

        for (char c : s) {
            if (c == '(') {
                // Start a new depth level with score 0
                st.push(0);
            } else {
                // Pop the inner score of the level just closed
                int innerScore = st.top();
                st.pop();

                // If innerScore == 0, it was "()" -> worth 1
                // Otherwise, it was "(A)" -> worth 2 * A
                int addedScore = max(2 * innerScore, 1);

                // Add this group's score to the enclosing level
                st.top() += addedScore;
            }
        }

        return st.top();
    }
};
