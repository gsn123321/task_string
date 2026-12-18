#include <iostream>
#include <string>

int main()
{
    //std::string path = "C:\\Users\\Admin\\Documents\\report.pdf";

    //int slash = path.rfind('\\');

    //std::string file = path.substr(slash + 1);

    //int dot = file.rfind('.');

    //std::string name = file.substr(0, dot);
    //std::string afterdot = file.substr(dot + 1);

    //std::cout << "File name: " << name << '\n';
    //std::cout << "Extension: " << afterdot << '\n';


    std::string text;
    std::string word;

    std::cout << "Enter text: ";
    std::getline(std::cin, text);

    std::cout << "Enter word: ";
    std::getline(std::cin, word);

    int count = 0;
    int position = 0;

    int found = text.find(word, position);

    while (found != std::string::npos)
    {
        ++count;

        position = found + word.length();

        found = text.find(word, position);
    }

    std::cout << "Found: " << count << '\n';
}

