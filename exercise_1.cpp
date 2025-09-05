#include <iostream>
#include <string>
using namespace std;

int main() {
  string S1, S2;
  cout << "Enter first string S1: ";
  getline(cin, S1);
  cout << "Enter second string S2: ";
  getline(cin, S2);

  if (S1.empty() || S2.empty()) {
    cout << "Error: Both strings must not be empty!" << endl;
    return 1;
  }

  string shorter, longer;

  if (S1.length() <= S2.length()) {
    shorter = S1;
    longer = S2;
  } else {
    shorter = S2;
    longer = S1;
  }

  if (longer.find(shorter) != string::npos) {
    cout << "Yes" << endl;
  } else {
    cout << "No" << endl;
  }

  return 0;
}
