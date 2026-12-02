#include "studentUniversity.h" //student를 상속받음
#include <memory> //스마트 포인터 사용위해 필요
#include <vector> //4

int main()
{
    using namespace yjy2372032;

    //1. slicing problem
    studentUniversity su("lee", 1234567, 100, "Engineering"); su.print();
    student s{ su }; s.print(); //student 탈을 쓴 studentUniversity
    //위처럼 쓰면 슬라이싱 문제 발생: s에는 major를 저장할 멤버변수 자체가 없기때문
    std::cout << std::endl;

    //2. slicing problem defeated (pointer)
    //클래스3 객체를 가리키는 포인터변수 선언한 후 print함수 호출
    studentUniversity* suPtr{ &su }; suPtr->print();
    //클래스1을 가리키는 포인터변수를 선언, 클래스3 객체를 가리키는 포인터변수를 할당 후 print함수 호출
    student* sPtr{suPtr}; sPtr->print(); //studentUniversity::print();
    std::cout << std::endl;

    //3. slicing problem defeated (dynamic)
    student* dsPtr{ new studentUniversity{"park", 2345678, 99, "Programming"} };//dynamicstudent선언 동적할당
    dsPtr->print();
    std::cout << std::endl;

    //4. slicing problem defeated (smart pointer)
    //unique_ptr에는 포인터의 자료형을, make_unique에는 실제로 생성할 객체의 자료형
    std::unique_ptr<student> up{std::make_unique<studentUniversity>("Kim",3456789, 98, "Korean")};
    up->print();
    std::cout<< std::endl;

    //4. std::vector로도 테스트
    std::vector<student> v1;
    v1.push_back(su);
    v1.push_back(s);
    for (const auto& vi:v1) vi.print(); 
    std::cout << std::endl;

    std::vector<student*> v2;
    v2.push_back(suPtr);
    v2.push_back(sPtr);
    v2.push_back(dsPtr);
    for (const auto& vi:v2) vi->print(); 
    std::cout << std::endl;

    //클래스1 객체형 std::vector를 선언하고 
    //첫번째에는 클래스1형, 
    // 두번째에는 클래스3형을 넣어준 후 각각 print함수 호출
    std::vector<std::unique_ptr<student>> v3;
    v3.push_back(std::make_unique<student>("choi", 9876543, 97));
    v3.push_back(std::move(up));//unique Ptr이므로 move사용
    for (const auto& vi:v3) vi->print();


    delete dsPtr; //new가 가리키는 dsPtr이 삭제됨
    
    return 0;

}
