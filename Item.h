#pragma once
#include <string>
#include <iostream>

class Item
{
private:
	std::string name_;
	int price_;

public:
	Item();

	Item(const std::string& name, int price);

	std::string GetName() const;
	int GetPrice() const;

	void SetName(const std::string& name);
	void SetPrice(int price);

	virtual void PrintInfo() const;
};