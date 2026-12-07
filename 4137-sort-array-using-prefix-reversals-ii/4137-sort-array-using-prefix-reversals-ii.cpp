class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
         int n = nums.size();

string s = "";
for(auto i : nums) s += to_string(i);

string tar = s;
sort(tar.begin(), tar.end());

int m = pre.size();

priority_queue<pair<long long, string>,
vector<pair<long long, string>>,
greater<pair<long long, string>>> pq;

pq.push({0, s});

unordered_map<string, long long> mp;
mp[s] = 0;

while(!pq.empty()) {
    long long ct = pq.top().first;
    string st = pq.top().second;
    pq.pop();

    if(ct > mp[st]) continue;

    if(st == tar) return ct;

    for(int i = 0; i < m; i++) {
        int re = pre[i];
        string temp = st;

        reverse(temp.begin(), temp.begin() + re);

        if(!mp.count(temp) || ct + cost[i] < mp[temp]) {
            mp[temp] = ct + cost[i];
            pq.push({ct + cost[i], temp});
        }
    }
}

return -1;

    }
};