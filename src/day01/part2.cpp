#include <iostream>
#include <queue>
#include <unordered_map>
#include <vector>

using namespace std;

long long solve(vector<int> &nums) {
    unordered_map<int, int> freq;
    priority_queue<pair<int, int>> maxH;

    for (int n : nums) freq[n]++;

    for (auto [value, count] : freq) {
        maxH.push({count, value});
        if (maxH.size() > 3) maxH.pop();
    }

    long long res = 1;
    while (!maxH.empty()) {
        res *= maxH.top().second;
        maxH.pop();
    }
    return res;
}


int main(){
    vector<int> nums;
    for (int n; cin >> n;) nums.push_back(n);

    cout << solve(nums) << endl;
    return 0;
}