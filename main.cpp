#include "myvector.hpp"
#include <iostream>

int main() {
    vector<int> vec;
    int t = 0;

    while (true) {
        std::cout << "\nChoose one option:\n";
        std::cout << "1: insert element to vector\n";
        std::cout << "2: delete last element from vector\n";
        std::cout << "3: show vector length\n";
        std::cout << "4: clear vector\n";
        std::cout << "5: print vector\n";
        std::cout << "0: exit\n";

        std::cin >> t;

        switch (t) {
        case 1: {
            std::cout << "Enter element to insert:\n";
            int e;
            std::cin >> e;
            vec.push_back(e);
            break;
        }

        case 2:
            if (vec.size()>0) {
                vec.pop_back();
                std::cout << "Last element removed\n";
            } else {
                std::cout << "Vector is already empty\n";
            }
            
            break;

        case 3:
            std::cout << "Vector length: " << vec.size() << "\n";
            break;

        case 4:
            vec.clear();
            std::cout << "Vector cleared\n";
            break;

        case 5:
            std::cout << "Vector elements: ";
            for (int i=0; i<vec.size();i++) {
                std::cout << vec[i] << " ";
            }
            std::cout << "\n";
            break;

        case 0:
            std::cout << "Exiting\n";
            return 0;

        default:
            std::cout << "Invalid option\n";
            break;
        }
    }
}