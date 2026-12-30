#include <iostream>
#include <vector>
#include <algorithm>
#include <fstream>

#include <nlohmann/json.hpp>

#include "imgui.h"

using json = nlohmann::json;

int main()
{
    // STL
    std::vector<int> numbers = { 5, 2, 8, 1, 9 };

    std::sort(numbers.begin(), numbers.end());

    for (int n : numbers)
        std::cout << n << " ";

    // JSON
    json data;

    data["name"] = "My Application";
    data["numbers"] = numbers;

    std::ofstream file("data.json");
    file << data.dump(4);
    file.close();

    return 0;
}