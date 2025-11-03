#pragma once

#include <iostream>
#include <string>



void borrar() {
	system("cls");
}



// se crea una clase que es el invetario para los policias.
class inventario {
public: 
	std::string name = "";
	int durabilidad = 0;
	int uses_left = 0;
	int id = 0;
	inventario* next= nullptr;
};


void agregar_a_lista_inventario(inventario*& cabeza, inventario* nuevo) {
	nuevo->next = cabeza;
	cabeza = nuevo;
}



void imprimir_un_inventario(inventario* item) {
	if (item == nullptr) {
		std::cout << "Invetario Vacio" << "\n";
		return;
	}
	std::cout << "Nombre: " << item->name << "\n";
	std::cout << "Durabilidad: " << item->durabilidad << "\n";
	std::cout << "Usos Restantes: " << item->uses_left << "\n";

}



void imprimir_lista_invetario(inventario* cabeza) {
	
	std::cout << "OBJETOS DE \033[34mPOLCIAS\033[0m" << "\n\n";

	while (cabeza != nullptr) {
		if (cabeza->id == 5) {
			std::cout << "OBJETOS DE \033[31mCORRUPTOS\033[0m" << "\n\n";
		}
		if (cabeza->id == 7) {
			std::cout << "OBJETOS DE \033[33mLOS SOLES\033[0m" << "\n\n";
		}


		std::cout << "Nombre: " << cabeza->name << "\n";
		std::cout << "Id: " << cabeza->id << "\n";
		std::cout << "Durabilidad: " << cabeza->durabilidad << "\n";
		std::cout << "Usos Restantes: " << cabeza->uses_left << "\n";

		std::cout << "----------------------------------------------" << "\n";
		cabeza = cabeza->next;

	}

}

// structura para crear un polcia
class policia {
public:
	int id = 0;
	std::string name = "";
	std::string type = "";
	
	
	std::string metro_station = "";

	
	bool corrupt = false;
	bool sembrar_duda = false;

	inventario* next_invetario = nullptr;
	policia* next_policia = nullptr;


	bool disponible = true;

	void habilidad_especial() {
		if (type == "Inspector") {
			std::cout << "Habilidad Intuicion_Intachable" << "\n";
		}
		
		else if (type == "Perrito Forence") {
			std::cout << "Habilidad Olfato" << "\n";
		}
		
		else if (type == "Oficial de Asalto") {
			std::cout << "Habilidad Asalto Tactico" << "\n";
		}
		else if (type == "Analista de Datos") {
			std::cout << "Habilidad de Rastreo" << "\n";
		}
		else if (type == "Negociador") {
			std::cout << "Habilidad Interogacion" << "\n";
		}

		disponible == true ? std::cout << "Habilidad Disponible" << "\n" : std::cout << "Habilidad no Disponible" << "\n";

	}

};


void id_maker(int number1, policia*& policia) {
	int id = number1;
	std::string name = policia->name;
	

	for (int every = 0; every < name.length(); ++every) {
		int number = name[every] - 65;
		id = id + number;
	}


	policia->id = id;

}




policia* crear_policia() {

	int choice = 0;
	std::string police_name = "";

	policia* nuevo_polcia = new policia;

	std::cout << "\nDime el nombre del policia" << "\n";
	std::cin >> police_name;

	std::cout << "\nDime el oficio del policia" << "\n";

	std::cout << "1. Inspector" << "\n";
	std::cout << "2. Perrito Forence" << "\n";
	std::cout << "3. Oficial de Asalto" << "\n";
	std::cout << "4. Analista de Datos" << "\n";
	std::cout << "5. Negociador" << "\n";

	while (true) {
		std::cin >> choice;
		if ((std::cin.fail()) or (choice < 1 or choice > 5)) {
			std::cin.clear();
			std::cin.ignore();
			borrar();
			std::cout << "\033[31m" << "RESPUESTA INVALIDA." << "\033[0m" << "\n";
			std::cout << "1. Inspector" << "\n";
			std::cout << "2. Perrito Forence" << "\n";
			std::cout << "3. Oficial de Asalto" << "\n";
			std::cout << "4. Analista de Datos" << "\n";
			std::cout << "5. Negociador" << "\n";
		}
		else {
			break;
		}
	}

	switch (choice) {
	case 1:
		nuevo_polcia->type = "Inspector";
		nuevo_polcia->name = "Inspector " +  police_name;
		id_maker(1000, nuevo_polcia);

		break;

	case 2:
		nuevo_polcia->type = "Perrito Forence";
		nuevo_polcia->name = "Sabueso " + police_name;
		id_maker(2000, nuevo_polcia);
		break;

	case 3:
		nuevo_polcia->type = "Oficial de Asalto";
		nuevo_polcia->name = "Oficial " + police_name;
		id_maker(3000, nuevo_polcia);
		break;

	case 4:
		nuevo_polcia->type = "Analista de Datos";
		nuevo_polcia->name = "Analista " + police_name;
		id_maker(4000, nuevo_polcia);

		break;

	case 5:
		nuevo_polcia->type = "Negociador";
		nuevo_polcia->name = "Negociador " + police_name;
		id_maker(5000, nuevo_polcia);
		break;

	}

	std::cout << "\nDiga en que estacion de metro se consigue:" << "\n";
	std::cin >> nuevo_polcia->metro_station;

	for (int every = 0; every < nuevo_polcia->name.length(); ++every) {
		every % 3 == 0 ? nuevo_polcia->corrupt = true : nuevo_polcia->corrupt = false;
	}

	nuevo_polcia->next_invetario = nullptr;
	nuevo_polcia->next_policia = nullptr;

	return nuevo_polcia;
}



void agregar_a_lista_policia(policia*& cabeza, policia* nuevo_policia) {
	nuevo_policia->next_policia = cabeza;
	cabeza = nuevo_policia;
}



void imprimir_lista_policias(policia* cabeza) {
	bool printer = false;

	while (cabeza != nullptr){
		printer = true;

		std::cout << "Nombre: " << cabeza->name << "\n";
		std::cout << "Oficio: " << cabeza->type << "\n";
		std::cout << "ID: " << cabeza->id << "\n";
		
		std::cout << "Ubicacion: " << cabeza->metro_station << "\n";
		std::cout << "Corrupto: ";
		cabeza->corrupt? std::cout << "Corrupto" <<"\n" : std::cout << "No corrupto"  << "\n";
		std::cout << "Inventario: ";
		if (cabeza->next_invetario == nullptr) {
			std::cout << "Sin objetos" << "\n";

		}
		else {
			imprimir_un_inventario(cabeza->next_invetario);
		}

		std::cout << "Habilidad especial: ";
		cabeza->habilidad_especial();
		
		std::cout << "----------------------------------------------" << "\n";
		cabeza = cabeza->next_policia;

	}
	if (printer== false) {
		std::cout << "Lista Vacia" << "\n";
	}
}


bool imprimir_id_y_nombre_de_policia(policia* cabeza) {
	bool printer = false;

	while (cabeza != nullptr) {
		printer = true;

		std::cout << "Nombre: " << cabeza->name << "\n";
		std::cout << "ID: " << cabeza->id << "\n";

		std::cout << "----------------------------------------" << "\n";
		cabeza = cabeza->next_policia;

	}

	if (printer == false) {
		std::cout << "No hay ningun policia en la lista que se pueda modificar" << "\n";
	}

	return printer;
}


policia* id_searcher_policia(int id, policia* cabeza) {
	bool encotrado = true;
	policia* modificar = nullptr;

	while (cabeza != nullptr) {
		if (id == cabeza->id) {
			encotrado = false;
			modificar = cabeza;
			return modificar;
		}
		cabeza = cabeza->next_policia;
	}

	if (encotrado) {
		std::cout << "No se encontro a un policia con ese ID\n\n";
		return modificar;
	}
}

void print_un_solo_policia(policia* cabeza) {
	if (cabeza != nullptr) {
		std::cout << "Nombre: " << cabeza->name << "\n";
		std::cout << "Oficio: " << cabeza->type << "\n";
		std::cout << "ID: " << cabeza->id << "\n";

		std::cout << "Ubicacion: " << cabeza->metro_station << "\n";
		std::cout << "Corrupto: ";
		cabeza->corrupt ? std::cout << "Corrupto" << "\n" : std::cout << "No corrupto" << "\n";

		std::cout << "Habilidad especial: ";
		cabeza->habilidad_especial();

	}
}











class Los_Soles {
public:
	std::string name = "";
	std::string type = "";


	std::string metro_station = "";

	int capacidad_de_carga = 0;
	int cantidad_de_oro = 0;
	int id = 0;

	bool arrestado = false;

	inventario* next_invetario = nullptr;
	Los_Soles* next_los_soles = nullptr;


	bool disponible = true;

	void habilidad_especial() {
		if (type ==  "Jefe") {
			std::cout << "Habilidad Mover Fichas" << "\n";
		}

		else if (type == "Fantasma") {
			std::cout << "Habilidad Ghost" << "\n";
		}

		else if (type == "Mula") {
			std::cout << "Habilidad Trote Largo" << "\n";
		}
		else if (type == "Saboteador") {
			std::cout << "Habilidad Plantar Trampa" << "\n";
		}
		else if (type == "Hacker") {
			std::cout << "Habilidad Hackear" << "\n";
		}

		else if (type == "Lobero") {
			std::cout << "Habilidad Distracion" << "\n";
		}

		disponible == true ? std::cout << "Habilidad Disponible" << "\n" : std::cout << "Habilidad no Disponible" << "\n";

	}

};

void id_maker_los_soles(int number1, Los_Soles*& policia) {
	int id = number1;
	std::string name = policia->name;


	for (int every = 0; every < name.length(); ++every) {
		int number = name[every] - 65;
		id = id + number;
	}


	policia->id = id;
}


Los_Soles* crear_soles() {

	int choice = 0;
	std::string los_soles_name = "";

	Los_Soles* nuevo_sol = new Los_Soles;

	std::cout << "\nDime el nombre del miembro de Los Soles" << "\n";
	std::cin >> los_soles_name;

	std::cout << "\nDime su especialidad" << "\n";

	std::cout << "1. Jefe" << "\n";
	std::cout << "2. Fantasma" << "\n";
	std::cout << "3. Mula" << "\n";
	std::cout << "4. Saboteador" << "\n";
	std::cout << "5. Hacker" << "\n";
	std::cout << "6. Lobero" << "\n";

	while (true) {
		std::cin >> choice;
		if ((std::cin.fail()) or (choice < 1 or choice > 6)) {
			std::cin.clear();
			std::cin.ignore();
			borrar();
			std::cout << "\033[31m" << "RESPUESTA INVALIDA." << "\033[0m" << "\n";
			std::cout << "1. Jefe" << "\n";
			std::cout << "2. Fantasma" << "\n";
			std::cout << "3. Mula" << "\n";
			std::cout << "4. Saboteador" << "\n";
			std::cout << "5. Hacker" << "\n";
			std::cout << "6. Lobero" << "\n";
		}
		else {
			break;
		}
	}

	switch (choice) {
	case 1:
		nuevo_sol->type = "Jefe";
		nuevo_sol->name = los_soles_name + " El Jefe";
		nuevo_sol->capacidad_de_carga = 15;
		id_maker_los_soles(1000, nuevo_sol);

		break;

	case 2:
		nuevo_sol->type = "Fantasma";
		nuevo_sol->name = los_soles_name + " El Fantasma";
		nuevo_sol->capacidad_de_carga = 5;
		id_maker_los_soles(2000, nuevo_sol);
		break;

	case 3:
		nuevo_sol->type = "Mula";
		nuevo_sol->name = "La Mula " + los_soles_name;
		nuevo_sol->capacidad_de_carga = 25;
		id_maker_los_soles(3000, nuevo_sol);
		break;

	case 4:
		nuevo_sol->type = "Saboteador";
		nuevo_sol->name = los_soles_name + " El Saboteador";
		nuevo_sol->capacidad_de_carga = 10;
		id_maker_los_soles(4000, nuevo_sol);

		break;

	case 5:
		nuevo_sol->type = "Hacker";
		nuevo_sol->name = los_soles_name + " El Hacker";
		nuevo_sol->capacidad_de_carga = 10;
		id_maker_los_soles(5000, nuevo_sol);
		break;

	

	case 6:
		nuevo_sol->type = "Lobero";
		nuevo_sol->name = los_soles_name + " El Lobero";
		nuevo_sol->capacidad_de_carga = 10;
		id_maker_los_soles(6000, nuevo_sol);
		break;

	}


	std::cout << "\nDiga en que estacion de metro se consigue:" << "\n";
	std::cin >> nuevo_sol->metro_station;


	nuevo_sol->next_invetario = nullptr;
	nuevo_sol->next_los_soles = nullptr;

	return nuevo_sol;
}



void agregar_a_lista_los_soles(Los_Soles*& cabeza, Los_Soles* nuevo_los_soles) {
	nuevo_los_soles->next_los_soles = cabeza;
	cabeza = nuevo_los_soles;
}

void imprimir_lista_los_soles(Los_Soles* cabeza) {
	bool printer = false;

	while (cabeza != nullptr) {
		printer = true;

		std::cout << "Nombre: " << cabeza->name << "\n";
		std::cout << "Rol: " << cabeza->type << "\n";
		std::cout << "Id: " << cabeza->id << "\n";
		std::cout << "Ubicacion: " << cabeza->metro_station << "\n";
		std::cout << "Capacidad de carga: " << cabeza->capacidad_de_carga << "\n";
		std::cout << "Oro recojido: " << cabeza->cantidad_de_oro << "\n";
		
		std::cout << "Status: ";
		cabeza->arrestado ? std::cout << "Arrestado" << "\n" : std::cout << "En Libertad" << "\n";
		
		std::cout << "Inventario: ";
		if (cabeza->next_invetario == nullptr) {
			std::cout << "Sin objetos" << "\n";

		}
		else {
			imprimir_un_inventario(cabeza->next_invetario);
		}

		std::cout << "Habilidad especial: ";
		cabeza->habilidad_especial();

		std::cout << "----------------------------------------------" << "\n";
		cabeza = cabeza->next_los_soles;

	}
	if (printer == false) {
		std::cout << "Lista Vacia" << "\n";
	}
}

bool imprimir_id_y_nombre_de_los_soles(Los_Soles* cabeza) {
	bool printer = false;

	while (cabeza != nullptr) {
		printer = true;

		std::cout << "Nombre: " << cabeza->name << "\n";
		std::cout << "ID: " << cabeza->id << "\n";

		std::cout << "----------------------------------------" << "\n";
		cabeza = cabeza->next_los_soles;

	}

	if (printer == false) {
		std::cout << "No hay ningun miebro en la lista que se pueda modificar" << "\n";
	}

	return printer;
}


Los_Soles* id_searcher_soles(int id, Los_Soles* cabeza) {
	bool encotrado = true;
	Los_Soles* modificar = nullptr;

	while (cabeza != nullptr) {
		if (id == cabeza->id) {
			encotrado = false;
			modificar = cabeza;
			return modificar;
		}
		cabeza = cabeza->next_los_soles;
	}

	if (encotrado) {
		std::cout << "No se encontro a un policia con ese ID\n\n";
		return modificar;
	}
}

void print_un_solo_soles(Los_Soles* cabeza) {
	if (cabeza != nullptr) {
		std::cout << "Nombre: " << cabeza->name << "\n";
		std::cout << "Rol: " << cabeza->type << "\n";
		std::cout << "ID: " << cabeza->id << "\n";
		std::cout << "Capacidad de carga: " << cabeza->capacidad_de_carga << "\n";
		std::cout << "Oro obtenido: " << cabeza->cantidad_de_oro << "\n";

		std::cout << "Ubicacion: " << cabeza->metro_station << "\n";
		
		std::cout << "Status: ";
		cabeza->arrestado ? std::cout << "Arrestado" << "\n" : std::cout << "En Libertad" << "\n";

		std::cout << "Habilidad especial: ";
		cabeza->habilidad_especial();

	}
}
