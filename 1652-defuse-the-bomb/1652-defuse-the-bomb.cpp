class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n = code.size();
        vector<int> b(2 * n);
        for (int i = 0; i < n; i++) {
            b[i] = b[n + i] = code[i];
        }

        if (k == 0) {
            for (int i = 0; i < code.size(); i++) {
                code[i] = 0;
            }
        } 
        else if (k > 0) {
            for (int i = 0; i < code.size(); i++) {
                code[i] = 0;
                for (int j = 1; j <= k; j++) {
                    code[i] += b[i + j];
                }
            }
        } 
        else {
            for (int i = 0; i < n; i++) {
                code[i] = 0;
                for (int j = 1; j <= -k; j++) {
                    code[i] += b[n + i - j];
                }
            }
        }
        return code;
    }
};