#include <fstream>
#include <iostream>

int main(int argc, char** argv) {
    if (argc != 4) {
        std::cerr << "Usage: ./replace <filename> <string1(from)> <string2(to)>" << std::endl;
        return 1;
    }
    std::string filename = argv[1];
    if(filename.empty())
        return 1;
    std::string from = argv[2];
    if(from.empty())
        return 1;
    std::string to = argv[3];
    if(to.empty())
        return 1;

    std::ifstream infile(filename.c_str());
    if (!infile) {
        std::cerr << "Error: cannot open " << filename << std::endl;
        return 1;
    }

    std::ofstream outfile((filename + ".replace").c_str());
    if (!outfile) {
        std::cerr << "Error: cannot create output file" << std::endl;
        return 1;
    }

    std::string line;
    while (std::getline(infile, line)) {
        size_t pos = 0;
        while ((pos = line.find(from, pos)) != std::string::npos) {
            line.erase(pos, from.length());
            line.insert(pos, to);
            pos += to.length();
        }
        outfile << line << std::endl;
    }
    infile.close();
    outfile.close();
    return 0;
}
