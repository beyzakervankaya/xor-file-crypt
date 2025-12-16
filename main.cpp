#include <iostream>
#include <fstream>
#include <cstdlib>

int main(int argc, char **argv)
{
    std::ifstream   input;
    std::ofstream   output;
    int             int_key;
    unsigned char   key;
    unsigned char   byte;

    if (argc != 4)
        return (1);

    input.open(argv[1], std::ios::binary);
    if (!input.is_open())
        return (1);

    output.open(argv[2], std::ios::binary);
    if (!output.is_open())
        return (1);

    int_key = std::atoi(argv[3]);
    if (int_key < 0 || int_key > 255)
        return (1);

    key = (unsigned char)(int_key);
    while (input.read((char *)(&byte), 1))
    {
        byte = (unsigned char)(byte ^ key);
        output.write((char *)(&byte), 1);
    }
    return (0);
}
