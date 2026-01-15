#include <iostream>
#include <vector>

using namespace std;


// Learning recursion through collatz conjecture
// The conjecture states that given a number is it always possible to go back to 1, provided
// if the given number is 1 return 1
// if the given number is even repeat the process for n/2
// if the given number is odd repeat the process for 3n + 1

int collatz(int n) {
  if (n == 1) {
    return 0;
  }
  else if (n % 2 == 0) {
    return 1 + collatz(n/2);
  } else {
    return 1 + collatz(3*n + 1);
  }
}

int main() {

  // testing the collatz function
  vector<int> arr{1, 2, 3, 4, 5, 6, 7, 8, 15, 27, 50};
  for (auto &item: arr) {
    cout << collatz(item) << endl;
  }
  
  return 0;
}
