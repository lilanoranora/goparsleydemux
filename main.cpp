#include <string>
#include <vector>

void char_frequency() {
    std::string text = "banana";
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == 'a') count += 1;
    }
    (void)count;
}

void center_digit() {
    int n = 98765;
    int digits = 0;
    int temp = n;
    while (temp > 0) { digits += 1; temp /= 10; }
    for (int i = 1; i < digits / 2; ++i) n /= 10;
    int center = n % 10;
    (void)center;
}

void digit_product() {
    int n = 2345;
    int product = 1;
    while (n > 0) {
        product *= (n % 10);
        n /= 10;
    }
    (void)product;
}

void sum_odds() {
    int acc = 0;
    for (int i = 1; i <= 10; ++i) {
        if (i % 2 != 0) acc += i;
    }
    (void)acc;
}

void shift_right() {
    unsigned int n = 256u;
    unsigned int shifted = n >> 3;
    (void)shifted;
}

void integer_power() {
    int base = 2, exp = 8;
    int power = 1;
    for (int i = 0; i < exp; ++i) power *= base;
    (void)power;
}

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
}

void is_prime() {
    int n = 97;
    bool prime = (n > 1);
    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) { prime = false; break; }
    }
    (void)prime;
}

void equal_subset_partition_possible() {
    int nums[6] = {3, 1, 5, 9, 12, 4};
    int total = 0;
    for (int x : nums) total += x;
    bool possible = (total % 2 == 0);
    if (possible) {
        int half = total / 2;
        std::vector<char> reachable(static_cast<std::size_t>(half + 1), 0);
        reachable[0] = 1;
        for (int x : nums)
            for (int s = half; s >= x; --s)
                if (reachable[static_cast<std::size_t>(s - x)]) reachable[static_cast<std::size_t>(s)] = 1;
        possible = reachable[static_cast<std::size_t>(half)] != 0;
    }
    (void)possible;
}

void count_two_sum_pairs() {
    std::vector<int> nums = {1, 5, 7, -1, 5, 3, 9, 2, 8};
    int target = 10;
    int pairs = 0;
    long pair_products = 0;
    for (std::size_t i = 0; i < nums.size(); ++i) {
        for (std::size_t j = i + 1; j < nums.size(); ++j) {
            if (nums[i] + nums[j] == target) {
                ++pairs;
                pair_products += static_cast<long>(nums[i]) * nums[j];
            }
        }
    }
    (void)pairs;
    (void)pair_products;
}

void simulate_circuit_breaker() {
    std::string outcomes = "SSFFFSFFFFSSFSFFF";
    int state = 0;
    int failures = 0;
    int rejected = 0;
    int cooldown = 0;
    for (char o : outcomes) {
        if (state == 2) {
            if (--cooldown > 0) { rejected++; continue; }
            state = 1;
        }
        if (o == 'S') { failures = 0; state = 0; }
        else if (++failures >= 3 || state == 1) { state = 2; cooldown = 3; failures = 0; }
    }
    int result = rejected * 10 + state;
    (void)result;
}

void measure_hamming_distance() {
    unsigned int left = 0xF0F0AAAAu;
    unsigned int right = 0x0FF05555u;
    unsigned int diff = left ^ right;
    int distance = 0;
    while (diff != 0u) {
        diff &= diff - 1u;
        ++distance;
    }
    int result = distance;
    (void)result;
}

void upper_bound_count_leq() {
    int data[11] = {4, 4, 6, 8, 8, 8, 10, 13, 13, 15, 20};
    int limits[3] = {8, 3, 20};
    int counts[3] = {0, 0, 0};
    for (int t = 0; t < 3; ++t) {
        int lo = 0, hi = 11;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (data[mid] <= limits[t]) lo = mid + 1;
            else hi = mid;
        }
        counts[t] = lo;
    }
    int combined = counts[0] * 100 + counts[1] * 10 + counts[2];
    (void)combined;
}

void decode_vlq_sequence() {
    std::vector<unsigned int> stream = {0x00u, 0x7Fu, 0x81u, 0x00u, 0xBFu, 0xFFu, 0x7Fu};
    std::vector<unsigned int> values;
    unsigned int current = 0u;
    for (unsigned int byte : stream) {
        current = (current << 7) | (byte & 0x7Fu);
        if ((byte & 0x80u) == 0u) {
            values.push_back(current);
            current = 0u;
        }
    }
    unsigned int total = 0u;
    for (unsigned int v : values) total += v;
    unsigned int result = total + static_cast<unsigned int>(values.size());
    (void)result;
}

void sort_vertices_kahn_order() {
    const int n = 6;
    std::vector<std::vector<int>> adj(n);
    adj[5] = {0, 2}; adj[4] = {0, 1}; adj[2] = {3}; adj[3] = {1};
    std::vector<int> indegree(n, 0);
    for (int u = 0; u < n; ++u) for (int v : adj[u]) indegree[v]++;
    std::vector<int> ready;
    for (int v = 0; v < n; ++v) if (indegree[v] == 0) ready.push_back(v);
    std::vector<int> order;
    for (std::size_t head = 0; head < ready.size(); ++head) {
        int u = ready[head];
        order.push_back(u);
        for (int v : adj[u]) if (--indegree[v] == 0) ready.push_back(v);
    }
    int result = static_cast<int>(order.size()) == n ? 0 : -1;
    for (int v : order) result = result * 10 + v;
    (void)result;
}

void count_rook_attacked_squares() {
    std::vector<std::string> board = {"........", "...#....", "........", ".R....#.", "........", "....#...", "........", "........"};
    int rr = 3, rc = 1;
    int attacked = 0;
    const int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
    for (int k = 0; k < 4; ++k) {
        int r = rr + dr[k], c = rc + dc[k];
        while (r >= 0 && c >= 0 && r < 8 && c < 8 && board[r][c] != '#') {
            attacked++;
            r += dr[k];
            c += dc[k];
        }
    }
    int result = attacked;
    (void)result;
}

extern "C" int sable_meadow();
extern "C" void cedar_spruce();
extern "C" void gentle_canyon();
extern "C" void lucid_spruce();
extern "C" void sable_marble();

int main() {
    char_frequency();
    center_digit();
    digit_product();
    sum_odds();
    shift_right();
    integer_power();
    pick_max();
    is_prime();
    equal_subset_partition_possible();
    count_two_sum_pairs();
    simulate_circuit_breaker();
    measure_hamming_distance();
    upper_bound_count_leq();
    decode_vlq_sequence();
    sort_vertices_kahn_order();
    count_rook_attacked_squares();
    cedar_spruce();
    gentle_canyon();
    lucid_spruce();
    sable_marble();
    return sable_meadow();
}
