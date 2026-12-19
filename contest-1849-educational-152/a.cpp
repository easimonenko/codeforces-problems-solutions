#include <iostream>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t-- > 0) {
    int b, c, h;
    cin >> b >> c >> h;
    cout << (2 * min(b - 1, c + h) + 1) << endl;
  }
  return 0;
}
