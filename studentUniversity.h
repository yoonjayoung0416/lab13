#pragma once //중복 방지 헤더가드
#include "student.h"

namespace yjy2372032
{
    class studentUniversity : public student
    {
        std::string major;
        void testMajor()
        {
            if (major[0] >= '0' && major[0] <='9') 
            {
                std::cout << "Invalid major\n";
                std::exit(1);
            }
        
        }
        public:
            studentUniversity(const std::string& n = "no name yet",
            int d = 1234567, int s = 0, const std::string& m = "no major yet")
            : student{n,d,s}, major{m} 
            {
                testMajor();
            }
            const std::string& getMajor() const {return major;} 
            void setMajor(const std::string& m){major=m ;testMajor();}
            //클래스3.h: print함수를 가상으로 
            virtual void print(std::ostream& os = std::cout) const override  
            {
                student::print(os); 
                os << "Major:" << major << '\n';
            }
           
            friend std::ostream& operator<<(std::ostream& os, const studentUniversity& s)
            {
                s.print(os);
                return os;
            }
            
            friend std::istream& operator>> (std::istream& is, studentUniversity& s)
            {
                is >> static_cast<student&>(s);
                std::cout << "Enter major:";
                is >> s.major; s.testMajor();
                return is;

            }
    };
}