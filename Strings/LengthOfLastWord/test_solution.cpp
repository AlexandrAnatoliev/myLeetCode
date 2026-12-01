#include <gtest/gtest.h>
#include <string>
#include "Solution.cpp"
using namespace std;

TEST(SolutionTest, example1) {
  Solution solution;
  string s = "Hello World"; 
  int expectOutput  = 5; 

  int output = solution.lengthOfLastWord(s);
  EXPECT_EQ(output, expectOutput);
}

TEST(SolutionTest, test1) {
  Solution solution;
  string s = "d"; 
  int expectOutput  = 1; 

  int output = solution.lengthOfLastWord(s);
  EXPECT_EQ(output, expectOutput);
}

TEST(SolutionTest, test2) {
  Solution solution;
  string s = "World"; 
  int expectOutput  = 5; 

  int output = solution.lengthOfLastWord(s);
  EXPECT_EQ(output, expectOutput);
}

TEST(SolutionTest, test3) {
  Solution solution;
  string s = " World"; 
  int expectOutput  = 5; 

  int output = solution.lengthOfLastWord(s);
  EXPECT_EQ(output, expectOutput);
}

TEST(SolutionTest, test4) {
  Solution solution;
  string s = "  World"; 
  int expectOutput  = 5; 

  int output = solution.lengthOfLastWord(s);
  EXPECT_EQ(output, expectOutput);
}

TEST(SolutionTest, example2) {
  Solution solution;
  string s = "   fly me   to   the moon "; 
  int expectOutput  = 4; 

  int output = solution.lengthOfLastWord(s);
  EXPECT_EQ(output, expectOutput);
}

TEST(SolutionTest, example3) {
  Solution solution;
  string s = "luffy is still joyboy"; 
  int expectOutput  = 6; 

  int output = solution.lengthOfLastWord(s);
  EXPECT_EQ(output, expectOutput);
}
