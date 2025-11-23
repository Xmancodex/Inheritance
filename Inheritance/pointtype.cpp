#include <iostream> 
using namespace std;
class point_type_2d {
protected:
	int x;
	int y;
public:
	point_type_2d(); //constructor 
	void printXY();
};
point_type_2d::point_type_2d() {
	x = 0;
	y = 0;
}
void point_type_2d::printXY() {
	cout << x << endl;
	cout << y << endl;
}
class point_type_3d :public point_type_2d {
private:
	int z;
public:
	point_type_3d();
	void printXYZ();
};
point_type_3d::point_type_3d() {
	z = 0; 
}
void point_type_3d::printXYZ() {
	cout << x << endl;
	cout << y << endl;
	cout << z << endl;
}
int main() {
	point_type_2d P1;
	P1.printXY();
	cout << endl;
	point_type_3d P2;
	P2.printXYZ();
	cout << endl;
	P2.printXY(); //inherited subclass 
	system("pause");
	return 0; 
}
