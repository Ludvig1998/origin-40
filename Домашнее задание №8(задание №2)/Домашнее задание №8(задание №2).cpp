// Домашнее задание №8(задание №2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
class big_integer
{
private:
     std::string number;
     long val;
public:
    big_integer() = default;
    big_integer(const std::string& big_number)
        : val(std::stol(big_number))
    {
        number = big_number;
        
    }
    big_integer(big_integer&& other) noexcept 
    {
        number = std::move(other.number);
        val = std::exchange(other.val, 0);
       
    }

    big_integer& operator=(big_integer&& other) noexcept
    {
        number = std::move(other.number);
        val = std::exchange(other.val, 0);
       return *this;
    }

    big_integer operator * (int other)
    {
        long a = std::stol(number);
        return big_integer(std::to_string(a * other));
    }

    big_integer operator + (big_integer& other)
    {
        long a = std::stol(number);
        long b = std::stol(other.number);
        return big_integer(std::to_string(a + b));
    }
    friend std::ostream& operator<<(std::ostream& os, const big_integer& bi) 
    {
        os << bi.val;
        return os;
    }
    big_integer(const big_integer& other) = default;
    big_integer& operator=(const big_integer& other) = default;
    ~big_integer() = default;
};

int main()
{
    auto number1 = big_integer("114575");
    auto number2 = big_integer("78524");
    auto result = number1 + number2;
    auto result2 = number1 * 3 ;
    std::cout << result << std::endl;  
    std::cout << result2 << std::endl;
    auto number3 = std::move(number1);   
    std::cout << number3 << std::endl;  
    auto number4(std::move(number2));
    std::cout << number4 << std::endl;

    
}


