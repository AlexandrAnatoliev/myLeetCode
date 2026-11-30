#include <string>
using namespace std;
class Solution {
  public:
    int lengthOfLastWord(string s) {
      int cnt = 0;
      int size = s.size() - 1;
      for (int i = size; i >= 0; i--) {
        if (s[i] == ' ' && cnt != 0) {
          return cnt;
        }
        cnt++;
      }
      return cnt;
    }
};
