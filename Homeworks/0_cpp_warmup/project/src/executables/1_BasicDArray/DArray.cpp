// implementation of class DArray
#include "DArray.h"
#include <iostream>
#include <cassert>

// default constructor
DArray::DArray() {
	Init();
}

// set an array with default values
DArray::DArray(int nSize, double dValue) {
	m_nSize = nSize;
	m_pData = new double[nSize];
	
	for(int i = 0; i < nSize; i++)
		m_pData[i] = dValue;
}

DArray::DArray(const DArray& arr) {
	m_nSize = arr.m_nSize;
	m_pData = new double[arr.m_nSize];
	for(int i = 0; i < m_nSize; ++i)
		m_pData[i] = arr[i];
}

// deconstructor
DArray::~DArray() {
	Free();
}

// display the elements of the array
void DArray::Print() const {
	std::cout << "size is: " << m_nSize << std::endl;
	for(int i = 0; i < m_nSize; i++)
		std::cout << m_pData[i] << " ";
	std::cout << std::endl;
}

// initilize the array
void DArray::Init() {
	m_nSize = 0;
	m_pData = nullptr; // start with nothing
}

// free the array
void DArray::Free() {
	delete []m_pData;
	m_pData = nullptr;
	m_nSize = 0;
}

// get the size of the array
int DArray::GetSize() const {
		return m_nSize;
}

// set the size of the array
void DArray::SetSize(int nSize) {
	if (m_nSize == nSize) return;

	double* pData = new double[nSize];

	int n = nSize < m_nSize ? nSize : m_nSize;
	for (int i = 0; i < n; i++)
		pData[i] = m_pData[i];
	for (int i = n; i < nSize; i++)
		pData[i] = 0.;

	delete[] m_pData;
	m_pData = pData;
	m_nSize = nSize;
}

// get an element at an index
const double& DArray::GetAt(int nIndex) const {
	assert(nIndex > 0 && nIndex < m_nSize);
	return m_pData[nIndex];
}

// set the value of an element 
void DArray::SetAt(int nIndex, double dValue) {
	assert(nIndex >= 0 && nIndex < m_nSize);
	m_pData[nIndex] = dValue;
}

// overload operator '[]'
const double& DArray::operator[](int nIndex) const {
	assert(nIndex >= 0 && nIndex < m_nSize);
	return m_pData[nIndex];
}

// add a new element at the end of the array
void DArray::PushBack(double dValue) {
	double *pData = new double[m_nSize + 1];
	for(int i = 0; i < m_nSize; ++i)
		pData[i] = m_pData[i];
	pData[m_nSize] = dValue;
	delete []m_pData;
	m_pData = pData;
	m_nSize++;
}

// delete an element at some index
void DArray::DeleteAt(int nIndex) {
	assert(nIndex >= 0 && nIndex < m_nSize);
	double *pData = new double[m_nSize - 1];
	if(nIndex == m_nSize - 1){
		for(int i = 0; i < m_nSize - 1; ++i)
			pData[i] = m_pData[i];
	}
	else{
		for(int i = 0; i < m_nSize - 1; ++i)
			pData[i] = (i != nIndex) ? m_pData[i] : m_pData[nIndex + 1];
	}
	
	delete []m_pData;
	m_pData = pData;
	m_nSize--;
}

// insert a new element at some index
void DArray::InsertAt(int nIndex, double dValue) {
	double *pData = new double[m_nSize + 1];
	for(int i = 0; i < m_nSize; ++i)
		pData[i] = (i != nIndex) ? m_pData[i] : dValue;
	pData[m_nSize] = dValue;
	delete []m_pData;
	m_pData = pData;
	m_nSize++;
}

// overload operator '='
DArray& DArray::operator = (const DArray& arr) {
	delete[] m_pData;

	m_nSize = arr.m_nSize;
	m_pData = new double[m_nSize];

	for (int i = 0; i < m_nSize; i++)
		m_pData[i] = arr[i];
	return *this;
}
