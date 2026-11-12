#include "method.h"

int main() 
{
  std::string s1 = "Race car";
  std::string s2 = "A man, A plan, A canal, Panama!";

  std::cout << "\"" << s1 << "\"" << " is " << (isPalindrome(s1) ? "" : "not ") << "a palindrome!\n";
  std::cout << "\"" << s2 << "\"" << " is " << (isPalindrome(s2) ? "" : "not ") << "a palindrome!\n";

    return 0;
}