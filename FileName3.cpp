#include <iostream>
#include <vector>
#include <algorithm>

class DivByThree {
private:
    int sum = 0;
    int count = 0;

public:
    void operator()(int x) {
        if (x % 3 == 0) {
            sum += x;
            count++;
        }
    }

    int get_sum() const {
        return sum;
    }

    int get_count() const {
        return count;
    }
};

int main() {
    int n;
    std::cin >> n;

    std::vector<int> v(n);
    for (int i = 0; i < n; i++)
        std::cin >> v[i];

    DivByThree f = std::for_each(v.begin(), v.end(), DivByThree());

    std::cout << "get_sum() = " << f.get_sum() << std::endl;
    std::cout << "get_count() = " << f.get_count() << std::endl;

    return 0;
}