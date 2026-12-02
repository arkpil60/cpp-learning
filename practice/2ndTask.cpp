#include <iostream>
#include <string>

int main() {

    std::string processorModel{"AMD Ryzen 7 5700X"};
    int processorCores{8};
    double processorFrequency{3.4};
    std::string str_coreCount{"cores"};
    int ramCapacity{16};
    std::string str_RAM{"GB"};
    std::string RAM_Model{"DDR4"};
    std::string isDiscreteGPU{"Yes"};

    ramCapacity = ramCapacity * 2; // Double the RAM

    std::cout << "COMPUTER INFORMATION\n";
    std::cout << "Model of Processor: " << processorModel << "\n";
    std::cout << "Number of Cores: " << processorCores << " " << str_coreCount << "\n";
    std::cout << "Processor Frequency: " << processorFrequency << " GHz\n";
    std::cout << "RAM: " << ramCapacity << " " << str_RAM << " " << RAM_Model << "\n";
    std::cout << "Discrete GPU: " << isDiscreteGPU << "\n";

}