#include <iostream>
#include <vector>
#include <utility>

template <typename T>
class table {
private:
    std::vector<std::vector<T>> data;

public:
    // Конструктор
    table(size_t rows, size_t cols)
        : data(rows, std::vector<T>(cols)) {
    }

    // Неконстантный оператор []
    std::vector<T>& operator[](size_t index) {
        return data[index];
    }

    // Константный оператор []
    const std::vector<T>& operator[](size_t index) const {
        return data[index];
    }

    // Возвращает размер таблицы
    std::pair<size_t, size_t> Size() const {
        return { data.size(), data.empty() ? 0 : data[0].size() };
    }
};

int main() {
    table<int> test(2, 3);

    test[0][0] = 4;
    test[1][2] = 10;

    std::cout << test[0][0] << std::endl; // 4
    std::cout << test[1][2] << std::endl; // 10

    auto size = test.Size();
    std::cout << "Rows: " << size.first
        << ", Cols: " << size.second << std::endl;

    return 0;
}