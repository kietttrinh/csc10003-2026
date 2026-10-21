#ifndef ARRAY_H
#define ARRAY_H

template<class T>
class Array {
private:
    int m_size;
    T* m_data;

public:
    Array(): m_data(nullptr), m_size(0) {}

    Array(int length) : m_size(length) {
        this->m_data = new T[m_size]();
    };

    Array(T* data[], int length) : m_size(length) {
        this->m_data = new T[m_size];
        // std::memcpy(dest, src, total_bytes)
        std::memcpy(this->m_data, data, m_size * sizeof(T));
    };

    Array(const Array<T> &a) : m_size(a.m_size) {
        this->m_data = new T[a.m_size];
        std::memcpy(this->m_data, a.m_data, m_size * sizeof(T));
    };

    ~Array() {
        if (m_data != nullptr)
        {
            delete[] m_data;
            m_data = nullptr;
            m_size = 0;
        }
    }
};


#endif //ARRAY_H
