#include <algorithm>
#include <iostream>
#include <queue>
#include <utility>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t-- > 0) {
    size_t n;
    int k;
    cin >> n >> k;
    priority_queue<pair<int, int>> a;
    for (size_t i = 0; i < n; i++) {
      int v;
      cin >> v;
      a.push(make_pair(v, n - i));
    }
    vector<int> idx(n);
    int c = 0;
    while (!a.empty()) {
      pair<int, int> first = a.top();
      a.pop();
      if (first.first - k <= 0) {
        first.first = 0;
      } else {
        if (a.size() != 0) {
          pair<int, int> second = a.top();
          int d = first.first - second.first;
          if (d == 0) {
            first.first -= k;
          } else {
            first.first = second.first;
            if (d % k != 0) {
              first.first -= k - (d % k);
            }
          }
        } else {
          first.first = 0;
        }
      }
      if (first.first > 0) {
        a.push(first);
      } else {
        idx[c] = n - first.second + 1;
        c++;
      }
    }
    cout << idx[0];
    for (size_t i = 1; i < n; i++) {
      //cout << " " << idx[i];
      printf(" %d", idx[i]);
    }
    cout << endl;
  }
  return 0;
}
