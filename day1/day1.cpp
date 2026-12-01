#include <bits/stdc++.h>
#include <algorithm>
#include <unordered_map>

using namespace std;

int main() {
  ifstream file("../input.txt");
  if (!file.is_open()) {
    cout << "Could not open input file!" << endl;
    return 1;
  }
  string line;
  vector<string> lines;
  while (getline(file, line)) {
    lines.push_back(line);
  }
  unordered_map<int, int> frequency;
  for (string line : lines) {
    int id = stoi(line);
    frequency[id]++;
  }
  vector<pair<int, int>> counts;

  for (auto [id, count] : frequency) {
    counts.push_back({count, id});
  }

  sort(counts.begin(), counts.end(), greater<pair<int, int>>());

  cout << counts[0].second << endl;
  cout << counts[1].second << endl;
  cout << counts[2].second << endl;

  sort(counts.begin(), counts.end(), less<pair<int, int>>());

  cout << "Least frequent:\n";
  cout << counts[0].second << endl;
  cout << counts[1].second << endl;
  cout << counts[2].second << endl;

  long long result = 1LL * counts[0].second * counts[1].second * counts[2].second;

  cout << result << endl;


    return 0;
}