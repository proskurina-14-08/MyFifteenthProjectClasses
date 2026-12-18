#include <iostream>
#include <string>

class Counter
{
private:
    int value{ 1 };

public:
    Counter()
    {
    }

    Counter(int initialValue)
    {
        value = initialValue;
    }

    void increment()
    {
        ++value;
    }

    void decrement()
    {
        --value;
    }

    int get_value()
    {
        return value;
    }
};

int main()
{
    Counter counter;

    std::string answer;
    std::cout << "Do you want to specify the initial counter value? Enter yes or no: ";
    std::cin >> answer;

    if (answer == "yes" || answer == "y")
    {
        int initialValue;
        std::cout << "Enter the initial counter value: ";
        std::cin >> initialValue;
        counter = Counter(initialValue);
    }

    while (true)
    {
        char command;
        std::cout << "Enter a command ('+', '-', '=' or 'x'): ";
        std::cin >> command;

        if (command == '+')
        {
            counter.increment();
        }
        else if (command == '-')
        {
            counter.decrement();
        }
        else if (command == '=')
        {
            std::cout << counter.get_value() << "\n";
        }
        else if (command == 'x')
        {
            std::cout << "Goodbye!\n";
            break;
        }
        else
        {
            std::cout << "Unknown command. Please try again.\n";
        }
    }

    return 0;
}