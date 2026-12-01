#include <string>
using namespace std;
class Solution {
  public:
    int lengthOfLastWord(string s) {
      int cnt = 0;
      int end = s.size() - 1;
      for (int i = end; i >= 0; i--) {
        if (s[i] == ' ' && cnt != 0) {
          return cnt;
        }
        if (s[i] != ' ') {
          cnt++;
        }
      }
      return cnt;
    }
};
