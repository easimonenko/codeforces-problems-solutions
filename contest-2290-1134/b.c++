// b.c

#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {
  int t;
  cin >> t;
  while (t != 0) {
    int n;
    cin >> n;
    string s;
    cin >> s;
    char state = 'R';
    int res = 0;
    for (int i = 0, len = s.length(); i < len; i++) {
      if (state != s[i]) {
        res++;
      } else {
        switch (state) {
        case 'R': state = 'B'; break;
        case 'B': state = 'R'; break;
        }
      }
    }
    cout << res << endl;
    t--;
  }
  return 0;
}
