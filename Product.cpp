#include "Product.h"
#include <stdexcept>

std::string CategoryName(Category category) {
    if (category == Category::Electronics) {
        return "Electronics";
    }
    if (category == Category::Clothing) {
        return "Clothing";
    }
    return "Food";
}

Product::Product(int id, const std::string& name, Category category,
    const Price& price, const Quantity& quantity, const Weight& weight) :
    id_(id), name_(name), category_(category),
    price_(price), quantity_(quantity), weight_(weight) {
    if (name.empty()) {
        throw std::invalid_argument("Product name must not be empty");
    }
}

Product::~Product() {
}

int Product::Id() const {
    return id_;
}

const std::string& Product::Name() const {
    return name_;
}

Category Product::GetCategory() const {
    return category_;
}

const Price& Product::GetPrice() const {
    return price_;
}

const Quantity& Product::GetQuantity() const {
    return quantity_;
}

const Weight& Product::GetWeight() const {
    return weight_;
}

void Product::SetPrice(const Price& newPrice) {
    price_ = newPrice;
}

void Product::ChangeQuantity(int delta) {
    quantity_.Change(delta);
}

std::string Product::Describe() const {
    std::string text = "[" + TypeName() + "] ";
    text += "id=" + std::to_string(id_);
    text += ", name=" + name_;
    text += ", category=" + CategoryName(category_);
    text += ", price=" + price_.ToString();
    text += ", quantity=" + std::to_string(quantity_.Value());
    text += ", weight=" + std::to_string(weight_.Grams()) + " g";
    return text;
}