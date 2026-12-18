#pragma once
#include <utility>
#include <stdexcept>
#include <vector>

template <typename T>
class TStack {
    private: 
    std::vector<T> data_;

    public:
    explicit TStack(int capacity = 16) {
        if (capacity <= 0) {
            throw std::invalid_argument("Размер стеков должен быть положительным");
        }
        data_.reserve(size_t(capacity));
    }

    void Push(const T& value) {
        data_.push_back(value);
    }

    void Push(T&& value) {
        data_.push_back(std::move(value));
    }

    T Pop() {
        if (IsEmpty()) {
            throw std::out_of_range("Извлечь элемент невозможно: стек пуст");
        }
        T value = std::move(data_.back());
        data_.pop_back();
        return value;
    }

    T& Top() {
        if (IsEmpty()) {
            throw std::out_of_range("Стек пуст");
        }
        return data_.back();
    }

    const T& Top() const {
        if (IsEmpty()) {
            throw std::out_of_range("Стек пуст");
        }
        return data_.back();
    }

    bool IsEmpty() const noexcept {
        return data_.empty();
    }

    size_t Size() const noexcept {
        return data_.size();
    }

    size_t Capacity() const noexcept {
        return data_.capacity();
    }

    void Clear() noexcept {
        data_.clear();
    }
};