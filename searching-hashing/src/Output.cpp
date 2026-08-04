#include "Output.h"

#include "Output.h"
void clearFiles(std::vector<std::string> fileNames) {
    std::ofstream myfile;
    for (int i = 0; i < fileNames.size(); i++) {
        myfile.open(fileNames.at(i), std::ios::out | std::ios::trunc);
        if (myfile.is_open())
        {
            myfile << "N\tT[us]\tStdev[us]\tSamples\n";
        }
        myfile.close();
    }
}
void write(std::string filename, std::string output)
{
    std::ofstream myfile;
    myfile.open(filename, std::ios::out | std::ios::app);
    if (myfile.is_open())
    {
        myfile << output;
    }
    myfile.close();
}