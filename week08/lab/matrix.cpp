#include <iostream>
#include <algorithm>
#include <exception>
#include <stdexcept>
#include <sstream>
using namespace std;

const int MAX = 50;

class Matrix 
{
private:
    int m_size;
    int** m_data;

private:
	static void zeros(int* arr, int size)
	{
		if (!arr) return;
		for (int i = 0; i < size; ++i)
			arr[i] = 0;
	}

public:
	friend std::istream& operator>>(std::istream& is, Matrix& matrix);
	friend std::ostream& operator<<(std::ostream& os, const Matrix& matrix); // to_string()

public:
	std::string toString() const
	{
		std::stringstream output;
		for (int i = 0; i < m_size; ++i)
		{
			for (int j = 0; j < m_size; ++j)
			{
				output << m_data[i][j] << ((j + 1 < m_size) ? " " : "\n");
			}
		}
		return output.str();
	}

	int getAt(int row, int col)
	{
		if (row < 0 || row >= m_size || col < 0 || col >= m_size)
			throw std::invalid_argument("Out of bound!");
		return (int)m_data[row][col];
	}

	Matrix& setN(int n)
	{
		Matrix temp(n);

		int iter_size = std::min({temp.m_size, this->m_size});
		for (int i = 0; i < iter_size; ++i)
		{
			std::copy(m_data[i], m_data[i] + iter_size, temp.m_data[i]);
		}

		temp.m_size = n;

		std::swap(m_size, temp.m_size);
		std::swap(m_data, temp.m_data);
		return *this;
	}

public:
    Matrix() : m_size(0), m_data(nullptr) {}

	Matrix(int size) : Matrix()
	{
		if (size > 0 && size <= MAX)
		{
			try 
			{
				m_data = new int*[size]();
				for (int i = 0; i < size; ++i)
					m_data[i] = new int[size]();
				
				m_size = size;
			}
			catch (const std::bad_alloc& e)
			{
				std::cerr << e.what() << "\n";
				
				if (m_data)
				{
					for (int i = 0; i < m_size; ++i)
					{
						if (m_data[i])
						{
							zeros(m_data[i], m_size);
							delete[] m_data[i];
							m_data[i] = nullptr;
						} 
					}

					delete[] m_data;
					m_data = nullptr;
				}
		
				m_size = 0;
			}
		}
	} 

    Matrix(int arr[MAX][MAX], int size) : Matrix() 
    {
        if (size > 0 && size <= MAX)
        {
			try 
			{
				m_data = new int*[size]();
				for (int i = 0; i < size; ++i)
				{
					m_data[i] = new int[size]();
					std::copy(arr[i], arr[i] + size, m_data[i]);
				}
				
				m_size = size;
			}
			catch (const std::bad_alloc& e)
			{
				std::cerr << e.what() << "\n";
				
				if (m_data)
				{
					for (int i = 0; i < m_size; ++i)
					{
						if (m_data[i])
						{
							zeros(m_data[i], m_size);
							delete[] m_data[i];
							m_data[i] = nullptr;
						} 
					}
					delete[] m_data;
					m_data = nullptr;
				}

				m_size = 0;
			}
        }
    }

	Matrix(const Matrix& matrix) : Matrix()
	{
		if (matrix.m_data)
		{	
			try 
			{
				m_data = new int*[matrix.m_size]();
				for (int i = 0; i < matrix.m_size; ++i)
				{
					m_data[i] = new int[matrix.m_size]();
					if (matrix.m_data[i])
						std::copy(matrix.m_data[i], matrix.m_data[i] + matrix.m_size, m_data[i]);
				}
				
				m_size = matrix.m_size;
			}
			catch (const std::bad_alloc& e)
			{
				std::cerr << e.what() << "\n";
				
				for (int i = 0; i < m_size; ++i)
				{
					if (m_data[i])
					{
						zeros(m_data[i], m_size);
						delete[] m_data[i];
						m_data[i] = nullptr;
					} 
				}
				delete[] m_data;
				m_data = nullptr;
				m_size = 0;
			}
		}
	}

	~Matrix()
	{
		if (m_data)
		{
			for (int i = 0; i < m_size; ++i)
			{
				if (m_data[i])
				{
					zeros(m_data[i], m_size);
					delete[] m_data[i];
				}
			}

			delete[] m_data;
			m_size = 0;
		}
	}
};

std::istream& operator>>(std::istream& is, Matrix& matrix)
{
	int size;
	do 
	{
		std::cout << "Input a matrix size (0 < size <= 50): ";
		is >> size;
	} while (size <= 0 || size > 50);

	try 
	{
		matrix.m_data = new int*[size]();
		for (int i = 0; i < size; ++i)
		{
			matrix.m_data[i] = new int[size]();
			for (int j = 0; j < size; ++j)
			{
				std::cout << "Arr[" << i << "][" << j << "] = ";
				is >> matrix.m_data[i][j];
			}
		}

		matrix.m_size = size;
	}
	catch (const std::bad_alloc& e)
	{
		std::cerr << e.what() << "\n";

		if (matrix.m_data)
		{
			for (int i = 0; i < matrix.m_size; ++i)
			{
				if (matrix.m_data[i])
				{
					Matrix::zeros(matrix.m_data[i], matrix.m_size);
					delete[] matrix.m_data[i];
					matrix.m_data[i] = nullptr;
				} 
			}
			delete[] matrix.m_data;
			matrix.m_data = nullptr;
		}
		
		matrix.m_size = 0;
	}

	return is;
}

std::ostream& operator<<(std::ostream& os, const Matrix& matrix)
{
	os << matrix.toString();
	return os;
}

int main() {
	int a[][MAX] = { {10,11,12,13,14},
					{15,16,17,18,19},
					{20,21,22,23,24},
					{25,26,27,28,29},
					{30,31,32,33,34} };
	int na = sizeof(a) / sizeof(a[0]);
	Matrix M, N(a, na);
	cout << "Matrix N\n";
	cout << N << '\n';
	int r, c;
	cout << "Nhap r : ";
	cin >> r;
	cout << "Nhap c : ";
	cin >> c;
	cout << "N[" << r << "][" << c << "]: " << N.getAt(r, c) << "\n";
	//////////////////////////////////////////////////////////////////////////
	cin >> M;
	cout << "Matrix M(original)\n";
	cout << M << '\n';
	//////////////////////////////////////////////////////////////////////////
	int newN;
	cout << "Nhap kich thuoc moi cho ma tran M : ";
	cin >> newN;
	M.setN(newN);
	cout << "Matrix M(resized)\n";
	cout << M << '\n';
	return 0;
}