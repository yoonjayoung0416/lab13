#include "student.h"

namespace yjy2372032
{
    class studentUniversity : public student
    {
        std::string major;
        void testMajor()
        {
            if (major[0] >= '0' && major[0] <='9') //'0'~'9' 학과 이름의 string자리에 숫자가 들어오면 invalid
            {
                std::cout << "Invalid major\n";
                std::exit(1);
            }
        
        }
        public:
            studentUniversity(const std::string& n = "no name yet",
            int d = 1234567, int s = 0, const std::string& m = "no major yet")
            : student{n,d,s}, major{m} //student, major생성자 추가
            {
                testMajor();
            }
            const std::string& getMajor() const {return major;} //reference로 접근함수
            void setMajor(const std::string& m){major=m ;testMajor();}
            void print(std::ostream& os = std::cout) const //print함수 재정의
            {
                student::print(os); //student에 있는 print함수 호출
                os << "Major:" << major << '\n';
            }
            //출력연산자 오버로딩 *reference 빼먹지 않기
            friend std::ostream& operator<<(std::ostream& os, const studentUniversity& s)
            {
                s.print(os);
                return os;
            }
            //입력연산자 오버로딩 
            friend std::istream& operator>> (std::istream& is, studentUniversity& s)
            {
                is >> static_cast<student&>(s); //student형식으로 입력연산자 불러옴 name, id, score, grade, major입력
                std::cout << "Enter major:";
                is >> s.major; s.testMajor();
                return is;

            }
    };
}