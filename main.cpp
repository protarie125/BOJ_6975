#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll t;
  cin >> t;
  while (0 < (t--)) {
    ll n;
    cin >> n;

    auto dsum = 0;
    for (auto i = 1; i < n; ++i) {
      if (n % i == 0) dsum += i;
    }

    if (dsum < n) {
      cout << n << " is a deficient number.\n\n";
    } else if (dsum == n) {
      cout << n << " is a perfect number.\n\n";
    } else {
      cout << n << " is an abundant number.\n\n";
    }
  }

  return 0;
}
