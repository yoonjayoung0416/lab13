#include <memory> //스마트 포인터 사용위해 필요
#include <vector>

student* dsPtr{ new studentUniversity{"park", 2345678, 99, "Programming"} }; //student를 상속하는 studentUniversity만듦
dsPtr->print();
std::cout << std::endl;

std::vector<student> v1;
std::vector<student*> v2;
std::vector<std::unique_ptr<student>> v3;

//스마트 포인터 auto
std::unique_ptr<student>{std::make_unique<studentUniversity>{"kim", 3456789, 98}};
up->print();
std::cout << std::endl;

std::vector<student> v1;
v1.push_back(su);
v1.push_back(s);
for (const auto& vi : v1)
vi.print();
std::cout << std::endl;

std::vector<student*> v2;
v2.push_back(sPtr);
v2.puch_back(suPtr);
v2.push_back(dsPtr);
for (const auto& vi:v2) vi->print(); //포인터는 화살표로 가리킴
std::cout << std::endl;

std::vector<std::unique_ptr<student>> v3;
v3.push_back(std::make_unique<student>("choi", 9876543, 97));
v3.push_back(std::move(up));
for (const auto& vi:v3) vi->print();


delete dsPtr;
return 0;
