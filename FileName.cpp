#include <iostream>
#include <vector>

using namespace std;

// Для чисел
template <typename T>
T Sqr(T x)
{
    return x * x;
}

// Для векторов
template <typename T>
vector<T> Sqr(const vector<T>& v)
{
    vector<T> result;
    for (const auto& x : v)
    {
        result.push_back(Sqr(x));
    }
    return result;
}

int main()
{
    int x = 4;
    cout << Sqr(x) << endl;

    vector<int> v = { -1, 4, 8 };
    vector<int> res = Sqr(v);

    for (size_t i = 0; i < res.size(); ++i)
    {
        if (i > 0)
            cout << ", ";
        cout << res[i];
    }
    cout << endl;

    return 0;
}