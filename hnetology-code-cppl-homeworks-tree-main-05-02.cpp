#include <iostream>

using namespace std;

template<typename T>
class Table
{
   T* arr;
   size_t __rows, __cols;

public:

    Table(size_t rows, size_t cols) :__rows(rows), __cols(cols)
    {
        arr = new T[rows * cols]();
    }
    ~Table()
    {
        delete[]arr;
    }
    class PowProxy
    {
        T* rowPtr;
    public:
        PowProxy(T* ptr) :rowPtr(ptr) {}

        T& operator[](size_t col)
        {
            return rowPtr[col];
        }
        const T& operator[](size_t col) const
        {
            return rowPtr[col];
        }
    };
        PowProxy operator[](size_t row)
        {
            return PowProxy(arr + row * __cols);
        }
        const PowProxy operator[](size_t row) const
        {
            return PowProxy(arr + row * __cols);
        }
    
  

        void Size(size_t& rows, size_t& cols) const
        {
            rows = __rows;
            cols = __cols;
        }
};

int main()
{
    setlocale(LC_ALL, "ru");

    Table<int> test(2, 3);
    test[0][0] = 4;
    test[1][2] = 99;

    std::cout << "test[0][0] = " << test[0][0] << "\n";
    std::cout << "test[1][2] = " << test[1][2] << "\n";

    size_t r, c;
    test.Size(r, c);
    std::cout << "Размер таблицы: " << r << "x" << c << "\n";

    return 0;
}

