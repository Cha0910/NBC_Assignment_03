#include "Item.h"

Item::Item()
	: name_(""), price_(0)
{
}

Item::Item(const std::string& name, int price)
	: name_(name), price_(price)
{
}

std::string Item::GetName() const
{
	return name_;
}

int Item::GetPrice() const
{
	return price_;
}

void Item::SetName(const std::string& name)
{
	name_ = name;
}

void Item::SetPrice(int price)
{
	price_ = price;
}

void Item::PrintInfo() const
{
	std::cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << std::endl;
}