#ifndef EATEROF_H
#define EATEROF_H

#include <iostream>
#include <string>
#include <type_traits>
#include <utility>
#include <typeinfo>

template <typename T, typename = void>
struct is_addable : std::false_type {};

template <typename T>
struct is_addable<T, std::void_t<decltype(std::declval<T>() + std::declval<T>())>>
    : std::true_type {
};

template <typename T>
class EaterOf {
    T sum{};  // default-initialized (0 for arithmetic, "" for string, etc.)

public:
    struct NotEdibleException : public std::exception {
        std::string msg;
        explicit NotEdibleException(std::string m) : msg(std::move(m)) {}
        const char* what() const noexcept override { return msg.c_str(); }
    };

    void eat(const T& food) {
        try {
            if constexpr (is_addable<T>::value) {
                std::cout << "nom-nom\n";
                sum = sum + food;
            }
            else {
                throw NotEdibleException("I can't eat this type: " + std::string(typeid(T).name()));
            }
        }
        catch (const NotEdibleException& ex) {
            // Spec: throw and catch, then print:
            std::cout << "Burp!\n" << burp() << "\n"
                << "I can't eat " << typeid(T).name() << "\n";
        }
    }

    T burp() const { return sum; }
};

#endif
