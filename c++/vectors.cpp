#include <iostream>
#include <vector>
 
int main() 
{
    std::vector<int> nums{1, 2, 3, 4};
    std::cout << "size=" << nums.size() << " cap=" << nums.capacity() << "\n";
    return 0;
}