

#include <iostream>
#include <memory>
#include <stdexcept>
using namespace std;
template <typename T>
class Smart_ptr
{
protected :
    T* ptr;
public:
    Smart_ptr(T value)
    {
        ptr = new T(value);
    }

    Smart_ptr(T* memory)
    {
        ptr = memory;

    }
    ~Smart_ptr()
    {
        delete ptr;
    }
    T& operator*()
    {
        return *ptr;
    }

};

void foo()
{
    Smart_ptr <int> pt(0);
}

class Human
{
private:
    shared_ptr<Human> best_friend;
public:
    Human(int age, const string& name)
    {

    }
    void setBestFriend(const shared_ptr<Human>& other)
    {
        best_friend = other;
    }
};

void function(int index)
{
    if (index<0|| index>10)
    {
        throw range_error("Значение не входит в диапозон от 0 до 10");

    }
}

class MyExcept :public exception
{

public:
    MyExcept(char* arr) :exception(arr)
    {
        

    }
};

int main()
{
    setlocale(LC_ALL, "ru");
    //попробовать выполнить код
    //по принципу всё или ничего
    try
    {
        function(5);
        function(3);
        function(25);

    }
    catch (const runtime_error& e)
    {
        cout << "ошибка выполнение";

    }
    catch(const exception& e)
    {
        cout << e.what();
    }
  
    catch(...)
    {
        cout << "функция вызванa не корректно";
    }
   


  
    //указатели позволяют избежать ошибок при упрпавлении помятью 
    //утечки(память выделена ,а указатель удалён)
    //двойное удаление
    //1) unique_ptr-уникальные владение памятью
    //заблокирование копирование память выделяется через спициальнуб функцию

    //unique_ptr<Human> hpt = make_unique<Human>(10, "Вася");

    //unique_ptr<Human> hpt2(move(hpt));



    // shared_ptr-совместное владение памятью
    //память освобождается только при удаление последного умного указателя

   /* shared_ptr<Human> hpts(make_shared<Human>(15,"Петя"));
    { shared_ptr<Human> hpts2(hpts);
    cout << hpts2.use_count();
    }*/
    //количество влапдельцов
   // cout << hpts.use_count();
    //наличие других владельцов
   // cout << hpts.owner_before(hpts);

   /* Human h1(1, "Ivan");
    Human h2(25, "Maria");
    h1.setBestFriend(make_shared<Human>(h2));
    h2.setBestFriend(make_shared<Human>(h1));*/
    //3) необходимо несколько указателей но некоторые из них без права
    //владение
    //слабый указатель не управляет жизненым циклом того на что указывает 
    //слабый указатель не может выделять и освобождать память
    //weak_ptr<Human> wpt = hpts;
    //{
    //    if (auto sp = wpt.lock())
    //    {
    //        //усли удалось создать общий указатель
    //        //(память ещё не освобождено)

    //  }
    //    else
    //    {
    //        //если не удалось создать указатель
    //        //память освобождена
    //    }

    //}


    //Human* h = new Human(15, "Петя");
    //Human h2 = h;
    
 /*   unique_ptr<int[]> up = make_unique<int[]>(10);
    up[6] = 15;
    cout << up[6];*/

   /* unique_ptr<int> up2 = make_unique<int>();
    unique_ptr <int> up3(up2);

    int* p;
    unique_ptr<int> up4(p);*/


   /*for (int i = 0; i < 100; i++)
    {
        foo();

    }*/ 
    /*Smart_ptr<int> pt1(10);
     *pt1 = 15;
     cout << *pt1;
     Smart_ptr<int> pt4 = new int;


     Smart_ptr<char> pt2('t');
     Smart_ptr <string> pt3 = new string; Smart_ptr<int> pt1(10);*/

}