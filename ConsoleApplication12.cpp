#include <iostream>
#include <algorithm>
using namespace std;

class circle {
private :
    double radious = 0;
    double area = 0;
    double circumference = 0;
    
public:
    void setradious(double r1) {
        if (r1 < 0)
        {
            cout << "Cant set a negative value as radious !" << endl;
            return;
        }
        else if (r1 == 0)
        {
            cout << "Your radious value repersents a point";
            return;
        }
        radious = r1;
        definearea();
        definecircu();
    }
    void definearea() {
        area = radious * radious * 3.14;
    }
    void definecircu() {
        circumference = 2 * 3.14 * radious;
    }
    double getarea() {      
        return area;
    }

    double getcircumference() {   
        return circumference;
    }
};

int main()
{
    circle x,y,z;

    double r1, r2, r3;

    cin >> r1;
    cin >> r2;
    cin >> r3;

    x.setradious(r1);
    y.setradious(r2);
    z.setradious(r3);

    double areas[3] = { x.getarea() , y.getarea() , z.getarea()};
    sort(areas, areas + 3);
    
    cout << "the arrangment : ";

    for (size_t i = 0; i < 3; i++)
    {
        cout << areas[i];
    }
   
    return 0;
}