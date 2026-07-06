class Solution {
public:
    vector<int> topoSort(vector<vector<int>> &adj, vector<bool> &present) {

        vector<int> inDeg(26, 0);

        for (int i = 0; i < 26; i++) {
            for (int nbr : adj[i]) {
                inDeg[nbr]++;
            }
        }

        queue<int> q;

        for (int i = 0; i < 26; i++) {
            if (present[i] && inDeg[i] == 0)
                q.push(i);
        }

        vector<int> topo;

        while (!q.empty()) {

            int curr = q.front();
            q.pop();

            topo.push_back(curr);

            for (int nbr : adj[curr]) {
                inDeg[nbr]--;

                if (inDeg[nbr] == 0)
                    q.push(nbr);
            }
        }

        return topo;
    }

    string foreignDictionary(vector<string>& words) {

        vector<vector<int>> adj(26);
        vector<bool> present(26, false);

        int totalChars = 0;

        for (auto &word : words) {
            for (char c : word) {
                if (!present[c - 'a']) {
                    present[c - 'a'] = true;
                    totalChars++;
                }
            }
        }

        int n = words.size();

        for (int i = 0; i < n - 1; i++) {

            string s1 = words[i];
            string s2 = words[i + 1];

            if (s1.size() > s2.size() &&
                s1.substr(0, s2.size()) == s2)
                return "";

            int len = min(s1.size(), s2.size());

            for (int j = 0; j < len; j++) {

                if (s1[j] != s2[j]) {
                    adj[s1[j] - 'a'].push_back(s2[j] - 'a');
                    break;
                }
            }
        }

        vector<int> topo = topoSort(adj, present);

        if (topo.size() != totalChars)
            return "";

        string ans = "";

        for (int x : topo)
            ans.push_back(char(x + 'a'));

        return ans;
    }
};