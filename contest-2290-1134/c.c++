// c.c++

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void printv(vector<int>& v) {
  int len = v.size();
  cout << v[0];
  for (int i = 1; i < len; i++) {
    cout << ' ' << v[i];
  }
  cout << endl;
}

int main(int argc, char* argv[]) {
  int t;
  cin >> t;
  while (t != 0) {
    int n;
    cin >> n;
    if (n == 1) {
      int h;
      cin >> h;
      cout << "1" << endl;
      cout << h << endl;
    } else {
      vector<int> h(n);
      for (int i = 0; i < n; i++) {
        cin >> h[i];
      }
      sort(h.begin(), h.end());
      int h_max = h[n - 1];
      vector<int> res(n);
      for (int i = 0; i < n; i += 2) {
        res[i / 2] = h[i];
      }
      for (int i = 1; i < n; i += 2) {
        res[n - (i / 2 + 1)] = h[i];
      }
      int c_left = 0, c_right = 0;
      for (int i = 1; i < n; i++) {
        if (res[i] > res[i - 1]) {
          c_left++;
        }
      }
      for (int i = n - 1; i >= 1; i--) {
        if (res[i] < res[i - 1]) {
          c_right++;
        }
      }
      int c = c_left + c_right;
      if (h[n - 2] < h[n - 1]) {
        c += 1;
      } else {
        c += 2;
      }
      cout << c << endl;
      printv(res);
    }
    t--;
  }
  return 0;
}
