#ifndef CLASSB_H
#define CLASSB_H

#include <string>

class ClassB
{
public:
    std::string getInfo() const;
    void setInfo(const std::string &newInfo);

     ClassB();

private:
    std::string info;


};

#endif // CLASSB_H
