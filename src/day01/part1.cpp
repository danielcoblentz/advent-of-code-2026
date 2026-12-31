#include <iostream>
#include <queue>
#include <unordered_map>
#include <vector>

using namespace std;

long long solve(vector<int> &nums) {
    unordered_map<int, int> freq;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> minH;

    for (int n : nums) freq[n]++;

    for (auto [value, count] : freq) {
        minH.push({count, value});
        if (minH.size() > 3) minH.pop();
    }

    long long res = 1;
    while (!minH.empty()) {
        res *= minH.top().second;
        minH.pop();
    }
    return res;
}


int main(){
    vector<int> nums;
    for (int n; cin >> n;) nums.push_back(n);

    cout << solve(nums) << endl;
    return 0;
}