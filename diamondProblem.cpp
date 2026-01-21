/**
 * @file diamondProblem.cpp
 * @brief Demonstrates the Diamond Problem in C++ using virtual inheritance
 *
 * This program explains the Diamond Problem in multiple inheritance.
 * It shows how virtual inheritance solves duplicate base objects, 
 * and how method overriding can create ambiguity.
 */

#include <iostream>
using namespace std;

/**
 * @brief Base class Human
 *
 * This class represents the top of the diamond.
 * It has a speak() method that prints a message.
 */
class Human {
public:
    /**
     * @brief Prints Human speaking
     */
    void speak() {
        cout << "Human speaking" << endl;
    }
};

/**
 * @brief Class Father inherits from Human virtually
 *
 * Virtual inheritance ensures only one Human subobject exists in Son.
 */
class Father : virtual public Human {
public:
    /**
     * @brief Optional override
     *
     * Uncomment to demonstrate ambiguity in Son
     */
    // void speak() {
    //     cout << "Father speaking" << endl;
    // }
};

/**
 * @brief Class Mother inherits from Human virtually
 *
 * Virtual inheritance ensures only one Human subobject exists in Son.
 */
class Mother : virtual public Human {
public:
    /**
     * @brief Optional override
     *
     * Uncomment to demonstrate ambiguity in Son
     */
    // void speak() {
    //     cout << "Mother speaking" << endl;
    // }
};

/**
 * @brief Class Son inherits from Father and Mother
 *
 * Demonstrates the diamond inheritance problem:
 * - Without virtual inheritance, Son would contain two Human objects.
 * - With virtual inheritance, Son contains only one Human.
 */
class Son : public Father, public Mother {
public:
    /**
     * @brief Override speak() to resolve ambiguity if needed
     *
     * If Father and Mother override speak(), Son must override too.
     */
    // void speak() {
    //     Father::speak();
    //     Mother::speak();
    //     Human::speak();
    //     cout << "Son speaking" << endl;
    // }
};

int main() {
    Son s;

    // Works because Human is virtually inherited and Father/Mother do NOT override speak()
    s.speak();           // Calls Human::speak()

    // You can explicitly call bases
    s.Father::Human::speak();  // Calls Human via Father path
    s.Mother::Human::speak();  // Calls Human via Mother path

    s.Father::speak(); // Calls Human via Father if Father does not override speak()
    s.Mother::speak(); // Calls Human via Mother if Mother does not override speak()

    // If Father and Mother override speak(), the following is ambiguous:
    // s.speak(); // ❌ error: ambiguous
    // Must use Son::speak() override or specify path
}
