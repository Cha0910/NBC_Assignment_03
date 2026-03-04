#pragma once
#include <iostream>
#include <algorithm>

bool compareItemsByPrice(const Item& a, const Item& b);

template<typename T>
class Inventory
{
private:
	T* pItems_;
	int capacity_;
	int size_;

public:
	// 생성자에서 동적 할당된 메모리를 초기화
	Inventory(int capacity = 10)
		: pItems_(nullptr), capacity_(capacity), size_(0)
	{
		pItems_ = new T[capacity_];
	}

	// 복사 생성자
	Inventory(const Inventory<T>& other) {
		capacity_ = other.capacity_;
		size_ = other.size_;
		pItems_ = new T[capacity_];

		for (int i = 0; i < size_; ++i) 
		{
			pItems_[i] = other.pItems_[i];
		}
	}

	// 소멸자에서 동적 할당된 메모리를 해제
	~Inventory()
	{
		delete[] pItems_;
		pItems_ = nullptr;
	}

	// 대입 함수
	void Assign(const Inventory<T>& other) 
	{
		if (this != &other) {
			delete[] pItems_;					// 기존 메모리 해제

			capacity_ = other.capacity_;
			size_ = other.size_;
			pItems_ = new T[capacity_];			// 새로운 메모리 할당

			for (int i = 0; i < size_; ++i) 
			{
				pItems_[i] = other.pItems_[i];	// 아이템 복사
			}
		}
	}

	// 인벤토리의 용량을 늘리는 함수
	void resize(int newCapacity)
	{
		if (newCapacity > capacity_)
		{
			T* newItems = new T[newCapacity];
			for (int i = 0; i < size_; ++i)
			{
				newItems[i] = pItems_[i];
			}
			delete[] pItems_;
			pItems_ = newItems;
			capacity_ = newCapacity;
		}
	}

	// 아이템을 추가하는 함수
	void AddItem(const T& item)
	{
		if (size_ < capacity_)
		{
			pItems_[size_] = item;
			++size_;
		}
		else
		{
			// std::cout << "인벤토리가 꽉 찼습니다!" << std::endl;
			resize(capacity_ * 2); // 용량을 두 배로 늘림
			pItems_[size_] = item;
			++size_;
		}
	}

	// 마지막 아이템을 제거하는 함수
	void RemoveLastItem()
	{
		if (size_ > 0)
		{
			--size_;
		}
		else
		{
			std::cout << "인벤토리가 비어 있습니다!" << std::endl;
		}
	}

	// getter 함수
	int GetSize() const
	{
		return size_;
	}

	int GetCapacity() const
	{
		return capacity_;
	}

	// 모든 아이템을 출력하는 함수
	void PrintAllItems() const
	{
		for (int i = 0; i < size_; ++i)
		{
			pItems_[i].PrintInfo();
		}

		if (size_ < 0)
		{
			std::cout << "비어있음" << std::endl;
		}
	}

	void SortItemsByPrice() 
	{
		if (size_ > 1)
		{
			std::sort(pItems_, pItems_ + size_, compareItemsByPrice);
		}
	}
};

//두 Item 객체를 받아 가격을 기준으로 어떤 것이 먼저 와야 하는지 판단
bool compareItemsByPrice(const Item& a, const Item& b) {
	return a.GetPrice() < b.GetPrice();
}