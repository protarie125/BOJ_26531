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

  string s;
  getline(cin, s);

  const auto& a = s[0] - '0';
  const auto& b = s[4] - '0';
  const auto& c = s[8] - '0';

  if (a + b == c) {
    cout << "YES";
  } else {
    cout << "NO";
  }

  return 0;
}
