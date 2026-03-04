#include <iostream>
#include "Item.h"
#include "Inventory.h"


//두 Item 객체를 받아 가격을 기준으로 어떤 것이 먼저 와야 하는지 판단
bool compareItemsByPrice(const Item& a, const Item& b);

int main()
{
	Inventory<Item> inventory(3); // 최대 5개의 아이템을 저장할 수 있는 인벤토리 생성
	inventory.AddItem(Item("Sword", 100));
	inventory.AddItem(Item("Shield", 150));
	inventory.AddItem(Item("Potion", 50));
	
	std::cout << "인벤토리 크기: " << inventory.GetSize() << std::endl;
	std::cout << "인벤토리 용량: " << inventory.GetCapacity() << std::endl;

	std::cout << "인벤토리 아이템 목록:" << std::endl;
	inventory.PrintAllItems();
	std::cout << std::endl;

	Inventory<Item> copiedInventory = inventory; // 복사 생성자 호출
	copiedInventory.AddItem(Item("Helmet", 80)); // 용량이 부족하므로 자동으로 용량이 늘어남

	std::cout << "복사된 인벤토리 크기:" << copiedInventory.GetSize() << std::endl;
	std::cout << "복사된 인벤토리 용량:" << copiedInventory.GetCapacity() << std::endl;
	std::cout << "복사된 인벤토리 아이템 목록:" << std::endl;

	copiedInventory.PrintAllItems();
	std::cout << std::endl;

	Inventory<Item> assignedInventory;	 // 기본 생성자 호출 (용량 10)
	assignedInventory.Assign(inventory); // 대입 함수 호출 (원본 인벤토리의 아이템과 용량을 복사)

	std::cout << "대입 인벤토리 크기:" << assignedInventory.GetSize() << std::endl;
	std::cout << "대입 인벤토리 용량:" << assignedInventory.GetCapacity() << std::endl;

	std::cout << "대입된 인벤토리 아이템 목록:" << std::endl;
	assignedInventory.PrintAllItems();
	std::cout << std::endl;

	Inventory<Item> sortedInventory = inventory; // 복사 생성자 호출
	sortedInventory.SortItemsByPrice(); // 가격을 기준으로 아이템 정렬

	std::cout << "가격으로 정렬된 인벤토리 아이템 목록:" << std::endl;
	sortedInventory.PrintAllItems();

	return 0;
}