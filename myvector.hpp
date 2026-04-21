#pragma once
#include <cstddef>
#include <stdexcept>

template <typename T>
class vector {
public:
    vector() : data_(nullptr), size_(0), capacity_(0) {}

    ~vector() {
        delete[] data_;
    }

    void push_back(const T& value) {
        if (size_ == capacity_) {
            resize(capacity_ == 0 ? 1 : capacity_ * 2);
        }
        data_[size_++] = value;
    }

    void pop_back() {
        if (size_ == 0) {
            throw std::underflow_error("pop_back on empty vector");
        }
        --size_;
    }

    void clear() {
        size_ = 0;
    }

    size_t size() const {
        return size_;
    }

    T& operator[](size_t index) {
        return data_[index];
    }

private:
    T*     data_;
    size_t size_;
    size_t capacity_;

    void resize(size_t new_capacity) {
        T* new_data = new T[new_capacity];
        for (size_t i = 0; i < size_; ++i) {
            new_data[i] = data_[i];
        }
        delete[] data_;
        data_     = new_data;
        capacity_ = new_capacity;
    }
};