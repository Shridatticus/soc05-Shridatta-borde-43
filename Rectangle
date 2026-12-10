 #include <iostream>
 using namespace std;

 class Rectangle

{
 private:
 float l,b;

 public:
 void getdata()
{
 cout<<"enter l:";
 cin>>l;
 cout<<"enter b:";
 cin>>b;
}
 float area();
 float perimeter();

 void Display()
{
 cout<<"Area of rectangle is:"<<area();
 cout<<"Perimeter of rectangle is:"<<perimeter();
}
};

 float Rectangle::area()
{
 return l*b;
}
 float Rectangle::perimeter()
{
 return 2*(l+b);
}
 int main()
{
 Rectangle r;
 r.getdata();
 r.Display();
 return 0;

}

