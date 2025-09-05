#include <iostream>
#include <vector>
using namespace std;

bool isPrime(int n) {
  if (n <= 1)
    return false;
  if (n <= 3)
    return true;
  if (n % 2 == 0 || n % 3 == 0)
    return false;

  for (int i = 5; i * i <= n; i += 6) {
    if (n % i == 0 || n % (i + 2) == 0) {
      return false;
    }
  }
  return true;
}

int main() {
  int n;
  cout << "Enter the number of integers: ";
  cin >> n;
  if (n <= 0) {
    cout << "Error: Number of integers must be positive!" << endl;
    return 1;
  }

  vector<int> arr(static_cast<size_t>(n));
  cout << "Enter " << n << " integers: ";
  for (size_t i = 0; i < static_cast<size_t>(n); i++) {
    cin >> arr[i];
  }

  cout << "Array entered: ";
  for (size_t i = 0; i < static_cast<size_t>(n); i++) {
    cout << arr[i] << " ";
  }
  cout << endl;

  vector<int> primeNumbers;

  for (size_t i = 0; i < static_cast<size_t>(n); i++) {
    if (isPrime(arr[i])) {
      primeNumbers.push_back(arr[i]);
    }
  }

  
  if (primeNumbers.empty()) {
    cout << "No prime number" << endl;
  } else {
    cout << "Prime numbers found: ";
    for (size_t i = 0; i < primeNumbers.size(); i++) {
      cout << primeNumbers[i];
      if (i < primeNumbers.size() - 1) {
        cout << " ";
      }
    }
    cout << endl;
  }

  return 0;
}
