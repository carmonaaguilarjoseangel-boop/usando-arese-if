#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Producto {
	string nombre;
	int stock;
};

int main() {
	vector<Producto> inventario;

	Producto p;
	for(int i = 0; i < 2; i++) {
		cout << "Nombre del producto: ";
		getline(cin, p.nombre);

		cout << "Stock del producto: ";
		cin >> p.stock;
		cin.ignore();
		inventario.push_back(p);
	}

	string nombre;

	cout << "Nombre para elimiar producto: ";
	getline(cin, nombre);

	auto eliminado = erase_if(inventario, [nombre](const Producto& p){
			return p.nombre == nombre;	
		});
	
	if(eliminado > 0) {
		cout << "Eliminado correctamente\n";
	} else {
		cout << "No exites el producto\n";
	}
	
	cout << "Nombre |Stcok\n";
	for(size_t i = 0; i < inventario.size(); i++) {
		cout << p.nombre << "| " << p.stock << "\n";
	}
	return 0;
}
