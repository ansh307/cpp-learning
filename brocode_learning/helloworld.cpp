#include <iostream>
#include <string>
#include <cmath>
#include <ctime>
#include <iomanip>

// typedef std::string string_t;

void happybirthday(std::string name, int age);
void bakePizza();
void bakePizza(std::string topping);
void bakePizza(std::string topping1, std::string topping2);

int myNum = 3;

// banking application
void showBalance(double balance);
double deposit();
double withdraw(double balance);

// rock paper scissor game
char getUserChoice();
char getComputerChoice();
void showChoice(char choice);
void chooseWinner(char player, char computer);

// array
double getTotal(double prices[], int size);

int searchArray(int numbers[], int size, int myNum);

void bubbleSort(int array[], int size);

// pointers
void swap(int &i, int &j);

void printInfo(const std::string &name, const int &age);

// TIC TAC TOE GAME

void drawBoard(char *spaces);
void playerMove(char *spaces, char player);
void computerMove(char *spaces, char computer);
bool checkWinner(char *spaces, char player, char computer);
bool checkTie(char *spaces);

int factorial(int num);

// template <typename T , typename U>

// T max(T x, T y){
//     return (x > y) ? x : y;
// }

// auto max(T x, U y){
//     return (x > y) ? x : y;
// }


struct student{
    std::string name;
    double gpa;
    bool enrolled = true;
};


struct Car{
    std::string model;
    int year;
    std::string color;
};

void printCar(Car &car);
void paintCar(Car &car, std::string color);


enum Day {sunday = 0, monday = 1, tuesday = 2, wednesday = 3,
    thursday = 4, friday = 5, saturday = 6};


// class Car{
//     public:
//         std::string make;
//         std::string model;
//         int year;
//         std::string color;
    
//         void accelerate(){
//             std::cout << "You step on the gas!\n";
//         }
//         void brake(){
//             std::cout << "You step on the brakes!\n";
//         }
// };

class Car{
    public:
        std::string make;
        std::string model;
        int year;
        std::string color;

    Car(std::string make, std::string model, int year, std::string color){
        this->make = make;
        this->model = model;
        this->year = year;
        this->color = color;
    }
};

class Pizza{
    public:
        std::string topping1;
        std::string topping2;

    Pizza(){
        
    }
    Pizza(std::string topping1){
        this->topping1 = topping1;
    }
    Pizza(std::string topping1, std::string topping2){
        this->topping1 = topping1;
        this->topping2 = topping2;
    }
};


class Stove{
    private:
        int temperature = 0;
    public:

    int getTemperature(){
        return temperature;
    }
    void setTemperature(int temperature){
        if(temperature < 0){
            this->temperature = 0;
        }
        else if(temperature >= 10){
            this->temperature = 10;
        }
        else{
            this->temperature = temperature;
        }
    }
};


class Animal{
    public:
        bool alive = true;
        
    void eat(){
        std::cout << "This animal is eating\n";
    }
};
class Dog : public Animal{
    public:

    void bark(){
        std::cout << "The dog goes woof!\n";
    }
};
class Cat : public Animal{
    public:

    void meow(){
        std::cout << "The cat goes meow!\n";
    }
};




int main()
{

    // Comment
    /*
        This is a
        multi-line comment

        using newstring = std::string;

        string_t name = "John";
        newstring  newname = "Doe";

        std::cout << name << std::endl;
        std::cout << newname << std::endl;
        std::cout << "Hello, World!" << std::endl;
        std::cout << "I love programming!" << std::endl;

        std::string name_of_person;
        int age_of_person;
        std::cout << "Enter your age: ";
        std::cin >> age_of_person; // new line \n buffer

        std::cout << "Enter your name: ";
        // std::cin >> name_of_person;
        std::getline(std::cin >> std::ws, name_of_person);
        std::cout << "Hello, " << name_of_person << "!" << std::endl;
        std::cout << "You are " << age_of_person << " years old." << std::endl;

    */

    /*
        double base;
        double height;

        std::cout << "Enter the base: ";
        std::cin >> base;
        std::cout << "Enter the height: ";
        std::cin >> height;

        double hypotenuse = sqrt(base * base + height * height);
        std::cout << hypotenuse << std::endl;
        int age;
        std::cout<< "Enter your age: "  << std::endl;
        std::cin >>age;

            if(age <= 0 || age >= 120){
            std::cout << "You are not a human" << std::endl;
        } else if(age >= 18){
            std::cout << "You are an adult" << std::endl;
        } else {
            std::cout << "You are a minor" << std::endl;
        }

    */

    /*

        int month;
        std::cout << "Enter the month: " ;
        std::cin >> month;

        switch (month) {
            case 1:
                std::cout << "January" << std::endl;
                break;
            case 2:
                std::cout << "February" << std::endl;
                break;
            case 3:
                std::cout << "March" << std::endl;
                break;
            case 4:
                std::cout << "April" << std::endl;
                break;
            case 5:
                std::cout << "May" << std::endl;
                break;
            case 6:
                std::cout << "June" << std::endl;
                break;
            case 7:
                std::cout << "July" << std::endl;
                break;
            case 8:
                std::cout << "August" << std::endl;
                break;
            case 9:
                std::cout << "September" << std::endl;
                break;
            case 10:
                std::cout << "October" << std::endl;
                break;
            case 11:
                std::cout << "November" << std::endl;
                break;
            case 12:
                std::cout << "December" << std::endl;
                break;
            default:
                std::cout << "Invalid month" << std::endl;
                break;
        }

    */

    /*

        char op;
        std::cout << "+ - * /" << std::endl;
        std::cout << "Enter the operator: ";
        std::cin >> op;
        double num1, num2;
        std::cout << "Enter the first number: ";
        std::cin >> num1;
        std::cout << "Enter the second number: ";
        std::cin >> num2;


        switch (op) {
        case '+':
            std::cout << "Addition" << std::endl;
            std::cout << num1 + num2 << std::endl;
            break;
        case '-':
            std::cout << "Subtraction" << std::endl;
            std::cout << num1 - num2 << std::endl;
            break;
        case '*':
            std::cout << "Multiplication" << std::endl;
            std::cout << num1 * num2 << std::endl;
            break;
        case '/':
            std::cout << "Division" << std::endl;
            if (num2 != 0) {
                std::cout << num1 / num2 << std::endl;
            };
            break;

        default:
            std::cout << "Invalid operator" << std::endl;
            break;
        }
    */

    /*

        std::string name;
        std::cout << "Enter your name: ";
        std::getline(std::cin , name);
        if(name.empty()){
            std::cout << "You did not enter a name" << std::endl;
        } else if(name.length() > 12){
            std::cout << "Your name is too long" << std::endl;
        } else{
            std::cout << "Hello, " << name << "!" << std::endl;
        }
        // name.clear();
        // name.append("@gmail.com");
        // name.at(0)
        // name.insert(0 , "@")
        // name.find(" ")
        // name.erase(0 , 5)
    */

    /*

        std::string response;
        bool proposal_accepted = false;

        while (!proposal_accepted) {
            std::cout << "Do you love me (yes or no): ";
            std::cin >> response;

            if (response == "yes") {
                proposal_accepted = true;
            }
        }

        std::cout << "I love you too!" << std::endl;

    */

    /*

        int number;

        do{
            std::cout << "Enter a number between 1 and 10: ";
            std::cin >> number;
        } while (number <= 1 || number >= 10);

        std::cout << "You entered: " << number << std::endl;


        for (int i = 10; i >= 0; i--)
        {
            std::cout << i << std::endl;
        }
        std::cout << "Happy birthday to you" << std::endl;
    */

    /*

        // Truth game
        srand(time(NULL));
        int random_number = rand() % 5 + 1;
        std::cout << random_number << std::endl;

        switch (random_number)
        {
        case 1:
            std::cout << "what will you do if you get 1million dollars" << std::endl;
            break;
        case 2:
            std::cout << "if you had a chance to get a supernatural power what would it be" << std::endl;
            break;
        case 3:
            std::cout << "if its end of the world which person would you like to meet" << std::endl;
            break;
        case 4:
            std::cout << "if you are about to die what will be your last wish" << std::endl;
            break;
        case 5:
            std::cout << "if you could have 3 wishes what would it be" << std::endl;
            break;
        default:
            std::cout << "number must be between 1 and 5" << std::endl;
            break;
        }
    */

    /*

       // Simple Guessing game
        int number;
        int tries  = 0;
        srand(time(0));
        int random_number = rand() %  5 + 1;
        std::cout << "You got " << random_number << std::endl;

        do{
            std::cout << ((tries == 0) ?  "Guess a number between 1 and 5: " : "Guess again: ");
            std::cin >> number;

            if(number > random_number){
                std::cout << "Your guess is too high" << std::endl;
            } else if(number < random_number){
                std::cout << "Your guess is too low" << std::endl;
            }
            tries++;
        }while(number != random_number);

        std::cout << "Bingo!! Your guess is correct!" << std::endl;
        std::cout << "You tried " << tries << " times" << std::endl;

    */

    /*

        happybirthday("John", 20);

        //funtion overloading
        bakePizza();
        bakePizza("pepperoni");
        bakePizza("pepperoni" , "mushrooms");
    */

    /*

        int myNum = 4;
        std::cout << myNum << std::endl;
        std::cout << ::myNum << std::endl;//using scope resolution operator

    */

    /*

        // banking application
        int choice = 0;
        int Balance = 0;

        std::cout<< "*********************************" << std::endl;
        std::cout<< "*       Banking Application     *" << std::endl;
        std::cout<< "*********************************" << std::endl;

        do{
            std::cout<< "1. Show balance" << std::endl;
            std::cout<< "2. Deposit Money" << std::endl;
            std::cout<< "3. Withdraw Money" << std::endl;
            std::cout<< "4. Exit" << std::endl;


            std::cout<<"Enter your choice : ";
            std::cin>>choice;

            std::cin.clear();
            fflush(stdin);

            switch(choice){
                case 1:
                    showBalance(Balance);
                    break;
                case 2:
                    Balance += deposit();
                    showBalance(Balance);
                    break;
                case 3:
                    Balance -= withdraw(Balance);
                    showBalance(Balance);
                    break;
                case 4:
                    std::cout<<"Thank you for using our banking application"<<std::endl;
                    break;
                default:
                    std::cout<<"Invalid choice"<<std::endl;
                    break;
            }
        }while(choice!= 4);

    */

    /*

        // rock paper scissor game
        char player = getUserChoice();
        std::cout<<" your choice : ";
        showChoice(player);
        char computer = getComputerChoice();
        std::cout<<" Computer choice : ";
        showChoice(computer);
        chooseWinner(player , computer);

    */

    /*

        //Array

        std::string cars[] = {"BMW" , "Audi" , "Mercedes"};
        std::cout << cars << std::endl;  // will print the memory address
        std::cout << cars[0] << std::endl;
        std::cout<< sizeof(cars)/sizeof(cars[0]) << " elements" << std::endl;

        for (int i = 0 ; sizeof(cars)/sizeof(cars[0]) ; i++){
            std::cout << cars[i] << std::endl;
        }

        for (std::string car : cars){
            std::cout << car << "";
        }

        double prices[] = {5.00, 10.75, 20.00, 30.00 , 50.00};
        int size = sizeof(prices) / sizeof(prices[0]);
        double total = getTotal(prices, size);

        std::cout << "Total : $" << std::setprecision(2) << std::fixed << total << std::endl;


        int numbers[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
        int size = sizeof(numbers) / sizeof(numbers[0]);
        int index;
        int myNum;

        std::cout << "Enter the number you want to search : ";
        std::cin >> myNum;

        index = searchArray(numbers, size, myNum);

        if(index != -1){
            std::cout << "The number " << myNum << " is at index " << index << std::endl;
        } else {
            std::cout << "Number not found" << std::endl;
        }


        int array[] = {10, 4, 0, 9, 5, 6, 2, 3, 1, 7 , 8};
        int size = sizeof(array) / sizeof(array[0]);
        std::cout << "Before sorting array : " << std::endl;
        for (int i = 0 ; i < size ; i++){
            std::cout << array[i] << " ";
        }
        bubbleSort(array , size);
        std::cout << "\nSorted array : " << std::endl;
        for (int i = 0 ; i < size ; i++){
            std::cout << array[i] << " ";
        }


        std::string names[100];
        fill(names, names + 100 , "John"); // fill(begin , end , value)
        for(std::string name: names){
            std::cout << name << std::endl;
        }



        std::string foods[5];
        int size = sizeof(foods) / sizeof(foods[0]);
        std::string temp;

        for (int i = 0 ; i < size ; i++){
            std::cout << "Enter a food or q to exit #" << i + 1 << " : " ;
            std::getline(std::cin , temp);
            if(temp == "q"){
                break;
            } else{
                foods[i] = temp;
            }
        }

        std::cout << "List of food : " << std::endl;

        for (int i = 0 ; !foods[i].empty() ; i++){
            std::cout << foods[i] << " ";
        }

    */

    /*
        // 2D array

        std::string cars[][3] = {{"BMW" , "Audi" , "Mercedes"} ,
                                {"Ford" , "Honda" , "Toyota"} ,
                                {"Nissan" , "Mazda" , "Hyundai"} };

        int rows  = sizeof(cars) / sizeof(cars[0]);
        int cols = sizeof(cars[0]) / sizeof(cars[0][0]);

        for (int i = 0; i < rows; i++){
            for (int j = 0; j < cols; j++){
                std::cout << cars[i][j] << ((j == cols - 1) ? "\n" : " ");
            }
        }

    */

    /*

        // quiz game

        std::string questions[] = {
            "What is the capital of France?",
            "What is 2 + 2?",
            "Who wrote 'Romeo and Juliet'?",
            "Which planet is known as the Red Planet?"
        };


        std::string options[][4] = {
            {"A. Paris", "B. London", "C. Berlin", "D. Madrid"},
            {"A. 3", "B. 4", "C. 5", "D. 6"},
            {"A. Shakespeare", "B. Dickens", "C. Hemingway", "D. Austen"},
            {"A. Mars", "B. Earth", "C. Jupiter", "D. Saturn"}
        };

        char answerKeys[] = {'A', 'B', 'A', 'A'};

        int size = sizeof(questions) / sizeof(questions[0]);
        char guess;
        int score = 0;

        for (int i = 0; i < size; i++) {
            std::cout << questions[i] << "\n";
            for (int j = 0; j < sizeof(options[i]) / sizeof(options[i][0]); j++){
                std::cout << options[i][j] << "\n";
            }
            std::cout << "Enter your guess: ";
            std::cin >> guess;
            guess = toupper(guess);
            if (guess == answerKeys[i]) {
                std::cout << "Correct!\n";
                score++;
            } else{
                std::cout << "Sorry, that's incorrect.\n";
                std::cout << "The correct answer is: " << answerKeys[i] << "\n";
            }
            std::cout << "\n";
        }
        std::cout << "Your final score is: " << score << "\n";

    */

    /*

        // memory addresses and can be accessed using & operator
        // & (address)

        int age = 21;
        std::string name = "John";
        std::string lName = "Doe";
        bool student = false;
        char gender = 'M';
        std::cout << "Memory address of age: " << &age << "\n";
        std::cout << "Memory address of name: " << &name << "\n";
        std::cout << "Memory address of lName: " << &lName << "\n";


        // swap funtion values
        // passby reference &
        // pass by value
        int a = 5;
        int b = 10;
        swap(a, b);
        std::cout << "a :  " << a << "\n"
                << "b :  " << b << std::endl;


        //const parameter
        std::string name = "John Doe";
        int age = 21;

        printInfo(name , age);

    */

    /*

        // luhn algorithm

        1. Double every second digit from right to left
            If doubled number is 2 digits, split them
        2. Add all single digits from step 1
        3. Add all odd numbered digits from right to left
        4. Sum results from steps 2 & 3
        5. If step 4 is divisible by 10, # is valid

        6011    0009    9013    9424
        6 0 1 1    0 0 0 9    9 0 1 3    9 4 2 4
        6   1      0   0      9   1      9   2
        1 2 2      0 0       1 8 2       1 8 4
        29

        0 1      0 9      0 3       4 4
        21

        50 % 10


        // luhn algorithm
        std::string creditcardnumber = "6011000990139424";
        int sumEven = 0;
        int sumOdd = 0;

        // for (int i = creditcardnumber.length() - 1; i >= 0; i--){
        //     std::cout << creditcardnumber[i] << " ";
        // };

        // std::cout << "\n";

        for (int i = creditcardnumber.length() - 2; i >= 0; i -= 2){
            // std::cout << creditcardnumber[i] << " ";
            int digit = creditcardnumber[i] - '0';
            int doubled = digit * 2;
            if (doubled > 9){
                sumEven += (doubled / 10) + (doubled % 10); // Split and add digits
            }else{
                sumEven += doubled;
            }
        };

        // std::cout << "\n";

        for (int i = creditcardnumber.length() - 1; i >= 0; i -= 2)  {
            // std::cout << creditcardnumber[i] << " ";
            int digit = creditcardnumber[i] - '0';
            sumOdd += digit;
        };

        // std::cout << "\n";

        std::cout<< sumOdd << std::endl;
        std::cout<< sumEven << std::endl;

        if ((sumEven + sumOdd) % 10 == 0){
            std::cout << "Credit card number is valid" << std::endl;
        }else {
            std::cout << "Credit card number is invalid" << std::endl;
        }


    */

    /*

         // pointers

         std::string name = "John Doe";
         std::string *pName = &name;

         int *pointer = nullptr;
         int x = 100;

         pointer = &x;

         std::cout << "Memory address : "<< pName << std::endl;
         std::cout << "and its value : "<< *pName << std::endl;

         if(pointer == NULL){
             std::cout << "address is not assigned" << std::endl;
         }   else {
             std::cout << "address is assigned" << std::endl;
             std::cout << "and its value : "<< *pointer << std::endl;
         }

    */

    /*
    
        // Tic Tac Toe game
        char spaces[9] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
        char player = 'X';
        char computer = 'O';
        bool running = true;

        drawBoard(spaces);

        while (running)
        {
            playerMove(spaces, player);
            drawBoard(spaces);
            if (checkWinner(spaces, player, computer))
            {
                running = false;
                break;
            }
            else if (checkTie(spaces))
            {
                running = false;
                break;
            }

            computerMove(spaces, computer);
            drawBoard(spaces);
            if (checkWinner(spaces, player, computer))
            {
                running = false;
                break;
            }
            else if (checkTie(spaces))
            {
                running = false;
                break;
            }
        }
        std::cout << "Thanks for playing!\n";
    
    */  


    /*
        // Dynamic memory
        char *pGrades = NULL;
        int size;

        std::cout << "How many grades to enter in?: ";
        std::cin >> size;

        pGrades = new char[size];  // allocate memory in heap rather than stack

        for(int i = 0; i < size; i++){
            std::cout << "Enter grade #" << i + 1 << ": ";
            std::cin >> pGrades[i];
        }

        for(int i = 0; i < size; i++){
            std::cout << pGrades[i] << " ";
        }

        delete[] pGrades;
    
    */
   
    /*
        // function template    
        std::cout << max(1, 2) << '\n';
        std::cout << max(1.1, 2.2) << '\n';
        std::cout << max('1', '2') << '\n';
    
    */


    /*
        //Struct 

        student student1;
        student1.name = "Spongebob";
        student1.gpa = 3.2;

        student student2;
        student2.name = "Patrick";
        student2.gpa = 2.1;

        student student3;
        student3.name = "Squidward";
        student3.gpa = 1.5;

        std::cout << student1.name << '\n';
        std::cout << student1.gpa << '\n';
        std::cout << student1.enrolled << '\n';

        std::cout << student2.name << '\n';
        std::cout << student2.gpa << '\n';
        std::cout << student2.enrolled << '\n';

        std::cout << student3.name << '\n';
        std::cout << student3.gpa << '\n';
        std::cout << student3.enrolled << '\n';


        Car car1;
        Car car2;

        car1.model = "Mustang";
        car1.year = 2023;
        car1.color = "red";

        car2.model = "Corvette";
        car2.year = 2024;
        car2.color = "blue";

        paintCar(car1, "silver");
        paintCar(car2, "gold");

        printCar(car1);
        printCar(car2);

    */


    /*
        //Enum 

        Day today = friday;

        switch(today){
            case sunday:    std::cout << "It is Sunday!\n";
                            break;
            case monday:    std::cout << "It is Monday!\n";
                            break;
            case tuesday:   std::cout << "It is Tuesday!\n";
                            break;
            case wednesday: std::cout << "It is Wednesday!\n";
                            break;
            case thursday:  std::cout << "It is Thursday!\n";
                            break;
            case friday:    std::cout << "It is Friday!\n";
                            break;
            case saturday:  std::cout << "It is Saturday!\n";
                            break;
        }

    */


    /*
        // OOP
        
        Car car1;

        car1.make = "Ford";
        car1.model = "Mustang";
        car1.year = 2023;
        car1.color = "silver";

        std::cout << car1.make << '\n';
        std::cout << car1.model << '\n';
        std::cout << car1.year << '\n';
        std::cout << car1.color << '\n';

        car1.accelerate();
        car1.brake();
    
        //constructor =  special method that is automatically called when an object is instantiated
        //                      useful for assigning values to attributes as arguments

        Car car1("Chevy", "Corvette", 2022, "blue");
        Car car2("Ford", "Mustang", 2023, "red");

        std::cout << car1.make << '\n';
        std::cout << car1.model << '\n';
        std::cout << car1.year << '\n';
        std::cout << car1.color << '\n';

        // Constructor overloading 
        Pizza pizza1("pepperoni");
        Pizza pizza2("mushrooms", "peppers");
        Pizza pizza3;

        // Abstraction = Hiding unnecessary data from outside of the class
            // getter = that makes private attribute READABLE
            // setter = that makes private attribute WRITEABLE
            
        Stove stove;

        stove.setTemperature(5);

        std::cout << "The temperature setting is: " << stove.getTemperature();
        
            
        // Encapsulation = Hiding data from outside of the class
        // Inheritance = Creating a new class from an existing class

        Dog dog;
        Cat cat;

        std::cout << dog.alive << '\n';
        dog.eat();
        dog.bark();

        // Polymorphism = Having multiple forms of a method or function



    */

  
    return 0;
}

void happybirthday(std::string name, int age)
{
    std::cout << "Happy Birthday to " << name << " you are " << age << " years old" << std::endl;
}

// funtion overloading
void bakePizza()
{
    std::cout << "Baking a pizza" << std::endl;
}

void bakePizza(std::string topping)
{
    std::cout << "Baking a pizza with " << topping << std::endl;
}

void bakePizza(std::string topping1, std::string topping2)
{
    std::cout << "Baking a pizza with " << topping1 << " and " << topping2 << std::endl;
}

// banking App
void showBalance(double balance)
{
    std::cout << "Your balance is : $" << std::setprecision(2) << std::fixed << balance << std::endl;
}

double deposit()
{
    double amount = 0;
    std::cout << "Enter the amount to deposit : ";
    std::cin >> amount;
    if (amount > 0)
    {
        return amount;
    }
    else
    {
        std::cout << "Enter the valid amount to deposit : " << std::endl;
        return 0;
    }
}

double withdraw(double balance)
{
    double amount = 0;
    std::cout << "Enter the amount to withdraw : ";
    std::cin >> amount;

    if (amount > 0)
    {
        return amount;
    }
    else if (amount > balance)
    {
        std::cout << "Insufficient balance" << std::endl;
        return 0;
    }
    else
    {
        std::cout << "Enter the valid amount to withdraw : " << std::endl;
        return 0;
    }
}

// rock paper scissor game
char getUserChoice()
{
    char player;

    std::cout << "Rock paper scissor game" << std::endl;

    do
    {
        std::cout << "*********  Enter the choice  ***********" << std::endl;
        std::cout << "'r' for rock" << std::endl;
        std::cout << "'p' for paper" << std::endl;
        std::cout << "'s' for scissor" << std::endl;
        std::cout << "Enter your choice : " << std::endl;

        std::cin >> player;

    } while (player != 'r' && player != 'p' && player != 's');

    return player;
}
char getComputerChoice()
{
    srand(time(0));
    int random_number = rand() % 3 + 1;

    switch (random_number)
    {
    case 1:
        return 'r';
    case 2:
        return 'p';
    case 3:
        return 's';
    }

    return 0;
}

void showChoice(char choice)
{
    switch (choice)
    {
    case 'r':
        std::cout << "Rock" << std::endl;
        break;
    case 'p':
        std::cout << "Paper" << std::endl;
        break;
    case 's':
        std::cout << "Scissor" << std::endl;
        break;
    }
}
void chooseWinner(char player, char computer)
{
    if (player == computer)
    {
        std::cout << "Tie" << std::endl;
    }
    else if (player == 'r' && computer == 's')
    {
        std::cout << "You win" << std::endl;
    }
    else if (player == 'p' && computer == 'r')
    {
        std::cout << "You win" << std::endl;
    }
    else if (player == 's' && computer == 'p')
    {
        std::cout << "You win" << std::endl;
    }
    else
    {
        std::cout << "You lose" << std::endl;
    }
}

double getTotal(double prices[], int size)
{
    double total = 0;
    for (int i = 0; i < size; i++)
    {
        total += prices[i];
    }
    return total;
}

int searchArray(int numbers[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {
        if (numbers[i] == element)
        {
            return i;
        }
    }
    return -1;
}

void bubbleSort(int array[], int size)
{
    int temp;
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (array[j] > array[j + 1])
            {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

void swap(int &i, int &j)
{
    int temp = i; // store i in a temporary variable
    i = j;
    j = temp;
}

void printInfo(const std::string &name, const int &age)
{
    std::cout << "Name: " << name << std::endl;
    std::cout << "Age: " << age << std::endl;
}

// TIC TAC TOE GAME
void drawBoard(char *spaces)
{
    std::cout << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[0] << "  |  " << spaces[1] << "  |  " << spaces[2] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[3] << "  |  " << spaces[4] << "  |  " << spaces[5] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[6] << "  |  " << spaces[7] << "  |  " << spaces[8] << "  " << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << '\n';
}
void playerMove(char *spaces, char player)
{
    int number;
    do
    {
        std::cout << "Enter a spot to place a marker (1-9): ";
        std::cin >> number;
        number--;
        if (spaces[number] == ' ')
        {
            spaces[number] = player;
            break;
        }
    } while (!number > 0 || !number < 8);
}
void computerMove(char *spaces, char computer)
{
    int number;
    srand(time(0));

    while (true)
    {
        number = rand() % 9;
        if (spaces[number] == ' ')
        {
            spaces[number] = computer;
            break;
        }
    }
}
bool checkWinner(char *spaces, char player, char computer)
{

    if ((spaces[0] != ' ') && (spaces[0] == spaces[1]) && (spaces[1] == spaces[2]))
    {
        spaces[0] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[3] != ' ') && (spaces[3] == spaces[4]) && (spaces[4] == spaces[5]))
    {
        spaces[3] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[6] != ' ') && (spaces[6] == spaces[7]) && (spaces[7] == spaces[8]))
    {
        spaces[6] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[0] != ' ') && (spaces[0] == spaces[3]) && (spaces[3] == spaces[6]))
    {
        spaces[0] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[1] != ' ') && (spaces[1] == spaces[4]) && (spaces[4] == spaces[7]))
    {
        spaces[1] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[2] != ' ') && (spaces[2] == spaces[5]) && (spaces[5] == spaces[8]))
    {
        spaces[2] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[0] != ' ') && (spaces[0] == spaces[4]) && (spaces[4] == spaces[8]))
    {
        spaces[0] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[2] != ' ') && (spaces[2] == spaces[4]) && (spaces[4] == spaces[6]))
    {
        spaces[2] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else
    {
        return false;
    }

    return true;
}
bool checkTie(char *spaces)
{

    for (int i = 0; i < 9; i++)
    {
        if (spaces[i] == ' ')
        {
            return false;
        }
    }
    std::cout << "IT'S A TIE!\n";
    return true;
}


int factorial(int num){
    if(num > 1){
        return num * factorial(num - 1);
    }
    else{
        return 1;
    }
}


void printCar(Car &car){
    std::cout << car.model << '\n';
    std::cout << car.year << '\n';
    std::cout << car.color << '\n';
}
void paintCar(Car &car, std::string color){
    car.color = color;
}



 
