#ifndef ARRAY_H
#define ARRAY_H

template<class T>
class Array {
private:
    int m_size;
    T* m_data;

public:
    Array(): m_data(nullptr), m_size(0) {}

    Array(int length) : m_size(length > 0 ? length : 0), m_data(nullptr) {
        if (m_size > 0) this->m_data = new T[m_size]();
    };

    Array(const T* data, int length) : m_size(length > 0 ? length : 0), m_data(nullptr) {
        if (m_size > 0)
        {
            this->m_data = new T[m_size];
            for (int i = 0; i < m_size; ++i)
                m_data[i] = data[i];
        }
    };

    Array(const Array<T> &a) : m_size(a.m_size), m_data(nullptr) {
        if (m_size > 0)
        {
            this->m_data = new T[a.m_size];
            for (int i = 0; i < m_size; ++i)
                m_data[i] = a.m_data[i];
        }
    };

    ~Array() {
        delete[] m_data;
    }
};


#endif //ARRAY_H
