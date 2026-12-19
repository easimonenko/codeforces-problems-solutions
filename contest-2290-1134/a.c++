// a.c++

#include <iostream>

using namespace std;

void swap(int *x, int *y) {
  int t = *y;
  *y = *x;
  *x = t;
}

int main(int argc, char* argv[]) {
  int t;
  cin >> t;
  while (t != 0) {
    int a, b, c;
    cin >> a >> b >> c;
    if (a > b) {
      swap(&a, &b);
    }
    if (b > c) {
      swap(&b, &c);
    }
    if (a > b) {
      swap(&a, &b);
    }
    if ((a + 1 == c - 1) && (a + 1 == b)) {
      cout << "YES" << endl;
    } else {
      cout << "NO" << endl;
    }
    t--;
  }
  return 0;
}
