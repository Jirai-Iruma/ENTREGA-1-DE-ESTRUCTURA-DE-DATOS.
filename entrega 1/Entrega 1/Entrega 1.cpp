#include "Entrega 1.h"
//COSAS QUE FALTAN
//1. TODO EL SISTEMA DE METRO
//2. MEJORAR EL INVETARIO PARA QUE SI SE UNA MULTILISTA REAL
//3. UNA OPCION PARA VER COMO JUGAR
//4. HACER EL NOMBRE DE FUNCIONES Y VARIABLES MAS LEIBLES YA QUE TERMINO SIENDO MUCHAS FUNCIONES CON NOMBRES SIMILARES.

policia* cabeza_de_policia = nullptr;
Los_Soles* cabeza_de_los_soles = nullptr;
inventario* cabeza_de_inventario = nullptr;

//se crea un policia pero con input del usuario
void creacion_de_policia() {


	policia* nuevo_policia = crear_policia();

	agregar_a_lista_policia(cabeza_de_policia, nuevo_policia);
	borrar();
	
}


//al igual que el anterio se crea un sol pero con input del usuario
void creacion_de_los_soles() {


	Los_Soles* nuevo_los_soles = crear_soles();

	agregar_a_lista_los_soles(cabeza_de_los_soles, nuevo_los_soles);
	borrar();

}


//este hace un policia al inicio de la ejecucion del programa
void inicio_policia(std::string nombre, std::string type, std::string metro) {
	policia* nuevo = new policia;
	nuevo->name = nombre;
	nuevo->type = type;
	nuevo->metro_station = metro;
	
	for (int every = 0; every < nuevo->name.length(); ++every) {
		every % 3 == 0 ? nuevo->corrupt = true : nuevo->corrupt = false;
	}
	
	agregar_a_lista_policia(cabeza_de_policia, nuevo);

	id_maker(1000, nuevo);
}


//y este hace un sol al inicio de la ejecucion del programa.
void inicio_los_soles(std::string nombre, std::string tipo, int capacidad) {
	Los_Soles* nuevo = new Los_Soles;
	nuevo->name = nombre;
	nuevo->type = tipo;
	nuevo->cantidad_de_oro = 0;
	nuevo->capacidad_de_carga = capacidad;

	
	id_maker_los_soles(9000, nuevo);

	agregar_a_lista_los_soles(cabeza_de_los_soles, nuevo);
}


//y este crea el invetario con los id nombres y usos necesarios para todo los item del inv.
void inicio_inventraio(std::string name, int id, int durabilidad, int uses_lest) {
	inventario* nuevo = new inventario;
	
	nuevo->id = id;
	nuevo->name = name;
	nuevo->uses_left  =uses_lest;
	nuevo->durabilidad = durabilidad;

	agregar_a_lista_inventario(cabeza_de_inventario, nuevo);
}


//se le da un policia y te da todas las opciones que se pueden modificar menos invetario y la habilidad ya que esa es relacionada con el tipo del personaje
void modificar_un_policia(policia* police) {
	int opcion = 0;
	int corrupcion = 0;
	int choice = 0;
	int id_1 = 0;

	print_un_solo_policia(police);

	std::cout << "\033[31mQue quieres modificar?\033[0m" << "\n";
	std::cout << "1. Nombre\t2. Oficio\n3. ID\t\t4. Ubicacion\n5. Corrupto\t6. Habilidad Disponible\n7.Regresar" << "\n";
	
	while (true) {
		std::cin >> opcion;
		if (std::cin.fail() or (opcion < 1 and opcion>7)) {
			std::cin.clear();
			std::cin.ignore();
			borrar();
			std::cout << "\033[31mERROR EN LA SELECION\033[0m" << "\n";
			std::cout << "Que quieres modificar?" << "\n";
			std::cout << "1. Nombre\t2. Oficio\n3. ID\t\t4. Ubicacion\n5. Corrupto\t6.  Habilidad Disponible\n7. Regresar" << "\n";
		}
		else {
			break;
		}
	}
	
	switch (opcion) {
	case 1:
		std::cout << "Cambia el nombre:" << "\n";
		std::cin >> police->name;
		borrar();
		modificar_un_policia(police);
		break;

	case 2:
		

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
			police->type = "Inspector";
			borrar();
			modificar_un_policia(police);

			break;

		case 2:
			police->type = "Perrito Forence";
			borrar();
			modificar_un_policia(police);
			break;

		case 3:
			police->type = "Oficial de Asalto";
			borrar();
			modificar_un_policia(police);
			break;

		case 4:
			police->type = "Analista de Datos";
			borrar();
			modificar_un_policia(police);

			break;

		case 5:
			police->type = "Negociador";
			borrar();
			modificar_un_policia(police);
			break;

		}
		break;

	case 3:
		std::cout << "Cambia el id:" << "\n";


		while (true) {

			std::cin >> id_1;
			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore();
				std::cout << "\33[31mSolo se acpetan numeros\33[0m" << "\n";
			}
			else{
				police->id = id_1;
				break;
			}
		}
		
		
		borrar();
		modificar_un_policia(police);
		
		break;

	case 4:
		std::cout << "Cambia la ubicacion:" << "\n";
		std::cin >> police->metro_station;
		borrar();
		modificar_un_policia(police);
		break;


	case 5:
		std::cout << "0. No Corrupto o 1.Corrupto" << "\n";

		while (true){
			std::cin >> corrupcion;

			if (std::cin.fail() or corrupcion < 0 or corrupcion>1) {
				std::cin.clear();
				std::cin.ignore();
			}
			else {
				break;
			}
		}
		police->corrupt = corrupcion;

		borrar();
		modificar_un_policia(police);
		break;

	case 6:
		std::cout << "0. No Disponible o 1. Disponible" << "\n";

		while (true) {
			std::cin >> corrupcion;

			if (std::cin.fail() or corrupcion < 0 or corrupcion>1) {
				std::cin.clear();
				std::cin.ignore();
			}
			else {
				break;
			}
		}
		police->disponible = corrupcion;

		borrar();
		modificar_un_policia(police);
		break;

	case 7:
		borrar();
		break;
	}


}


//para modificar un policia primero hay que conseguirlo en la lista y se hace por el id
void ecojer_para_modificar_un_policia() {
	bool disponibles = imprimir_id_y_nombre_de_policia(cabeza_de_policia);
	int id_a_encotrar = 0;
	policia * no_se_encontro = nullptr;

	if (disponibles == false) {
		
	}
	
	else {
		std::cout << "Dame el id del personaje para modificar" << "\n";
		while (true){
			std::cin >> id_a_encotrar;
			
			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore();
				borrar();
				std::cout << "\033[31mSolo se aceptan numeros\033[0m"  << "\n";
				imprimir_id_y_nombre_de_policia(cabeza_de_policia);
				std::cout << "Dame el id del personaje para modificar" << "\n";
			}
			
			else {
				borrar();
;				break;
			}

		}
		no_se_encontro = id_searcher_policia(id_a_encotrar, cabeza_de_policia);

		if (no_se_encontro == nullptr) {
			ecojer_para_modificar_un_policia();
		}

		else {
			modificar_un_policia(no_se_encontro);
		}
	}

}


//borra un solo policia
void borrar_un_solo_policia(policia* borrado, policia*& cabeza) {
	if (borrado == nullptr or cabeza == nullptr) {
		return;
	}

	policia* temporal_atras = nullptr;
	policia* temporal_despues = nullptr;
	policia* temporal = cabeza;

	if (cabeza == borrado and cabeza->next_policia != NULL) {
		temporal_despues = cabeza->next_policia;
		delete cabeza;
		cabeza = temporal_despues;
		return;
	}

	else if (cabeza == borrado and cabeza->next_policia == NULL) {
		delete cabeza;
		cabeza = temporal_despues;
		return;
	}

	
	while (temporal != borrado) {
		temporal_atras = temporal;
		temporal = temporal->next_policia;
	}

	if (temporal->next_policia != NULL) {
		temporal_atras->next_policia = temporal->next_policia;
		
		delete temporal;
	}
	
	else {
		delete temporal;
		temporal_atras->next_policia = nullptr;
	}
}


//un control c control v del modificar un policia. se usa el id del policia pero esta vez para eliminarlo
void escoger_para_borrar_un_solo_policia() {
	bool disponibles = imprimir_id_y_nombre_de_policia(cabeza_de_policia);
	int id_a_encotrar = 0;
	policia* no_se_encontro = nullptr;

	if (disponibles == false) {

	}

	else {
		std::cout << "Dame el id del personaje para modificar" << "\n";
		while (true) {
			std::cin >> id_a_encotrar;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore();
				borrar();
				std::cout << "\033[31mSolo se aceptan numeros\033[0m" << "\n";
				imprimir_id_y_nombre_de_policia(cabeza_de_policia);
				std::cout << "Dame el id del personaje para modificar" << "\n";
			}

			else {
				borrar();
				break;
			}

		}
		no_se_encontro = id_searcher_policia(id_a_encotrar, cabeza_de_policia);

		if (no_se_encontro == nullptr) {
			escoger_para_borrar_un_solo_policia();
		}

		else {
			borrar_un_solo_policia(no_se_encontro, cabeza_de_policia);
			borrar();
			std::cout << "Se borro el policia indicado." << "\n";
		}
	}

}


//se le da la cabeza de la lista y borra toda la lista
void borra_toda_la_lista_de_policias(policia *&cabeza) {
	policia* actual = nullptr;
	while (cabeza != nullptr){
		actual = cabeza;
		cabeza = cabeza->next_policia;
		delete actual;
	}
	cabeza = nullptr;
	std::cout << "LISTA BORRADA" << "\n";
}


//el menu que te presenta con todas las opciones que puedes usar. es el puente para todas las funciones de la lista de policias menos las del invetario.
void menu_de_los_policias() {
	int opcion = 0;

	std::cout << "\033[34mPOLICIAS\033[0m" << "\n";
	std::cout << "Que quieres revisar?" << "\n";
	std::cout << "1. Ver lista de todos los  policias\n2. Modificar un policia\n3. Agregar un policia\n4. Eliminar toda la lista de policias\n5. Eliminar un policia\n6. Ir para atras" << "\n";
	
	
	while (true) {
		std::cin >> opcion;
		if (std::cin.fail() or (opcion < 1 or opcion>6)) {
			std::cin.clear();
			std::cin.ignore();
			borrar();
			std::cout << "\033[31mERROR EN LA SELECION\033[0m" << "\n";
			std::cout << "1. Ver lista de todos los  policias\n2. Modificar un policia\n3. Agregar un policia\n4. Eliminar toda la lista de policias\n5. Eliminar un policia\n6. Ir para atras" << "\n";

		}
		else {
			break;
		}
	}
	switch (opcion){
	case 1: 
		borrar();
		imprimir_lista_policias(cabeza_de_policia);
		menu_de_los_policias();
		break;
	
	case 2: 
		borrar();
		ecojer_para_modificar_un_policia();
		menu_de_los_policias();
		break;

	case 3:
		borrar();
		creacion_de_policia();
		menu_de_los_policias();
		break;
	case 4:
		borrar();
		borra_toda_la_lista_de_policias(cabeza_de_policia);
		menu_de_los_policias();
		break;

	case 5:
		borrar();
		escoger_para_borrar_un_solo_policia() ;
	
		menu_de_los_policias();
		break;
	
	case 6:
		borrar();
		break;
	}
}




//casi todas las funciones de los soles son iguales a los polcias pero con little changes (ademas de pasar class soles y no clases de policias)
void modificar_un_soles(Los_Soles* soles) {
	int opcion = 0;
	int corrupcion = 0;
	int choice = 0;
	int id_1 = 0;

	print_un_solo_soles(soles);

	std::cout << "\033[31mQue quieres modificar?\033[0m" << "\n";
	std::cout << "1. Nombre\t2. Oficio\n3. ID\t\t4. Ubicacion\n5. Estado\t6. Habilidad Disponible\n7. Capacidad\t8.Oro obtenido\n9.Regresar" << "\n";

	while (true) {
		std::cin >> opcion;
		if (std::cin.fail() or (opcion < 1 and opcion>9)) {
			std::cin.clear();
			std::cin.ignore();
			borrar();
			std::cout << "\033[31mERROR EN LA SELECION\033[0m" << "\n";
			std::cout << "Que quieres modificar?" << "\n";
			std::cout << "1. Nombre\t2. Oficio\n3. ID\t\t4. Ubicacion\n5. Estado\t6. Habilidad Disponible\n7. Capacidad\t8.Oro obtenido\n9.Regresar" << "\n";
		}
		else {
			break;
		}
	}

	switch (opcion) {
	case 1:
		std::cout << "Cambia el nombre:" << "\n";
		std::cin >> soles->name;
		borrar();
		modificar_un_soles(soles);
		break;


	case 2:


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
			soles->type = "Jefe";
			borrar();
			modificar_un_soles(soles);

			break;

		case 2:
			soles->type = "Fantasma";
			borrar();
			modificar_un_soles(soles);

			break;

		case 3:
			soles->type = "Mula";
			borrar();
			modificar_un_soles(soles);

			break;

		case 4:
			soles->type = "Saboteador";
			borrar();
			modificar_un_soles(soles);


			break;

		case 5:
			soles->type = "Hacker";
			borrar();
			modificar_un_soles(soles);

			break;



		case 6:
			soles->type = "Lobero";
			borrar();
			modificar_un_soles(soles);

			break;

		}
		break;

	case 3:
		std::cout << "Cambia el id:" << "\n";


		while (true) {

			std::cin >> id_1;
			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore();
				std::cout << "\33[31mSolo se acpetan numeros\33[0m" << "\n";
			}
			else {
				soles->id = id_1;
				break;
			}
		}


		borrar();
		modificar_un_soles(soles);

		break;

	case 4:
		std::cout << "Cambia la ubicacion:" << "\n";
		std::cin >> soles->metro_station;
		borrar();
		modificar_un_soles(soles);
		break;


	case 5:
		std::cout << "0. Libre 1.Arrestado" << "\n";

		while (true) {
			std::cin >> corrupcion;

			if (std::cin.fail() or corrupcion < 0 or corrupcion>1) {
				std::cin.clear();
				std::cin.ignore();
			}
			else {
				break;
			}
		}
		soles->arrestado = corrupcion;

		borrar();
		modificar_un_soles(soles);
		break;

	case 6:
		std::cout << "0. No Disponible o 1. Disponible" << "\n";

		while (true) {
			std::cin >> corrupcion;

			if (std::cin.fail() or corrupcion < 0 or corrupcion>1) {
				std::cin.clear();
				std::cin.ignore();
			}
			else {
				break;
			}
		}
		soles->disponible = corrupcion;

		borrar();
		modificar_un_soles(soles);
		break;

	case 7:
		std::cout << "Nueva capacidad de oro:" << "\n";

		while (true) {
			std::cin >> corrupcion;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore();
			}
			else {
				break;
			}
		}
		soles->capacidad_de_carga = corrupcion;

		borrar();
		modificar_un_soles(soles);
		break;


	case 8:
		std::cout << "Cuanto oro tiene acumulado:" << "\n";

		while (true) {
			std::cin >> corrupcion;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore();
			}
			else {
				break;
			}
		}
		soles->cantidad_de_oro = corrupcion;


		borrar();
		modificar_un_soles(soles);
		break;


	case 9:
		borrar();
		break;
	}
	

}



//para modificar un soles primero hay que conseguirlo en la lista y se hace por el id
void ecojer_para_modificar_un_soles() {
	bool disponibles = imprimir_id_y_nombre_de_los_soles(cabeza_de_los_soles);
	int id_a_encotrar = 0;
	Los_Soles* no_se_encontro = nullptr;

	if (disponibles == false) {

	}

	else {
		std::cout << "Dame el id del personaje para modificar" << "\n";
		while (true) {
			std::cin >> id_a_encotrar;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore();
				borrar();
				std::cout << "\033[31mSolo se aceptan numeros\033[0m" << "\n";
				imprimir_id_y_nombre_de_los_soles(cabeza_de_los_soles);
				std::cout << "Dame el id del personaje para modificar" << "\n";
			}
			
			else {
				borrar();
				break;
			}

		}
		no_se_encontro = id_searcher_soles(id_a_encotrar, cabeza_de_los_soles);

		if (no_se_encontro == nullptr) {
			ecojer_para_modificar_un_soles();
		}

		else {
			modificar_un_soles(no_se_encontro);
		}
	}
}


//borra toda la lista de los soles
void borra_toda_la_lista_de_soles(Los_Soles *& cabeza) {
	Los_Soles* actual = nullptr;
	while (cabeza != nullptr) {
		actual = cabeza;
		cabeza = cabeza->next_los_soles;
		delete actual;
	}
	cabeza = nullptr;
	std::cout << "LISTA BORRADA" << "\n";
}


//borra un solo un mienbro al darle la cabeza y el mienbro se busca que la cabeza sea igual al miebro para borrarlo y conectar la lista con el siguiente nodo
void borrar_un_solo_sol(Los_Soles* borrado, Los_Soles*& cabeza) {
	if (borrado == nullptr or cabeza == nullptr) {
		return;
	}

	Los_Soles* temporal_atras = nullptr;
	Los_Soles* temporal_despues = nullptr;
	Los_Soles* temporal = cabeza;

	if (cabeza == borrado and cabeza->next_los_soles != NULL) {
		temporal_despues = cabeza->next_los_soles;
		delete cabeza;
		cabeza = temporal_despues;
		return;
	}

	else if (cabeza == borrado and cabeza->next_los_soles == NULL) {
		delete cabeza;
		cabeza = temporal_despues;
		return;
	}


	while (temporal != borrado) {
		temporal_atras = temporal;
		temporal = temporal->next_los_soles;
	}

	if (temporal->next_los_soles != NULL) {
		temporal_atras->next_los_soles = temporal->next_los_soles;

		delete temporal;
	}

	else {
		delete temporal;
		temporal_atras->next_los_soles = nullptr;
	}
}


//se escoje un miembro para borrar usando el id
void escoger_para_borrar_un_solo_sol() {
	bool disponibles = imprimir_id_y_nombre_de_los_soles(cabeza_de_los_soles);
	int id_a_encotrar = 0;
	Los_Soles* no_se_encontro = nullptr;

	if (disponibles == false) {

	}

	else {
		std::cout << "Dame el id del personaje para borrar" << "\n";
		while (true) {
			std::cin >> id_a_encotrar;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore();
				borrar();
				std::cout << "\033[31mSolo se aceptan numeros\033[0m" << "\n";
				imprimir_id_y_nombre_de_los_soles(cabeza_de_los_soles);
				std::cout << "Dame el id del personaje para modificar" << "\n";
			}

			else {
				borrar();
				break;
			}

		}
		no_se_encontro = id_searcher_soles(id_a_encotrar, cabeza_de_los_soles);

		if (no_se_encontro == nullptr) {
			escoger_para_borrar_un_solo_sol();
		}

		else {
			borrar_un_solo_sol(no_se_encontro, cabeza_de_los_soles);
			borrar();
			std::cout << "Se borro el policia indicado." << "\n";
		}
	}

}


//el menu que te presenta con todas las opciones que puedes usar. es el puente para todas las funciones de la lista de policias menos las del invetario.
void menu_de_Los_Soles() {
	int opcion = 0;

	std::cout << "\033[33mLOS SOLES\033[0m" << "\n";
	std::cout << "Que quieres revisar?" << "\n";
	std::cout << "1. Ver lista de todos Los Soles\n2. Modificar un ladron\n3. Agregar un ladron\n4. Eliminar toda la lista de Los Soles\n5. Eliminar un mienbro\n6. Ir para atras" << "\n";


	while (true) {
		std::cin >> opcion;
		if (std::cin.fail() or (opcion < 1 or opcion>6)) {
			std::cin.clear();
			std::cin.ignore();
			borrar();
			std::cout << "\033[31mERROR EN LA SELECION\033[0m" << "\n";
			std::cout << "1. Ver lista de todos Los Soles\n2. Modificar un ladron\n3. Agregar un ladron\n4. Eliminar toda la lista de Los Soles\n5. Eliminar un mienbro\n6. Ir para atras" << "\n";

		}
		else {
			break;
		}
	}
	switch (opcion) {
	case 1:
		borrar();
		imprimir_lista_los_soles(cabeza_de_los_soles);
		menu_de_Los_Soles();
		break;

	case 2:
		borrar();
		ecojer_para_modificar_un_soles();
		menu_de_Los_Soles();
		break;

	case 3:
		borrar();
		creacion_de_los_soles();
		menu_de_Los_Soles();
		break;

	case 4:
		borrar();
		borra_toda_la_lista_de_soles(cabeza_de_los_soles);
		menu_de_Los_Soles();
		break;

	case 5:
		borrar();
		escoger_para_borrar_un_solo_sol();
		menu_de_Los_Soles();
		break;

	case 6:
		borrar();
		break;
	}
}





//aqui comienza la parte del inventario lo primero es poder borrar todos los elementos.
void borra_todo_el_invetario(inventario*& cabeza) {
	inventario* actual = nullptr;
	while (cabeza != nullptr) {
		actual = cabeza;
		cabeza = cabeza->next;
		delete actual;
	}
	cabeza = nullptr;
}


//ver si hay policias para modificar y si los hay revisa si son corruptos o honestos antes de imprimir.
bool imprimir_solo_policias(policia* cabeza, bool corrupcion) {
	bool x = true;

	if (cabeza == nullptr) {
		std::cout << "Lista Vacia" << "\n";
	}
	else {
		
		while (cabeza != nullptr){
			if (cabeza->corrupt == corrupcion) {
				x = false;
				std::cout << "Nombre: " << cabeza->name << "\n";
				std::cout << "ID: " << cabeza->id << "\n";
				std::cout << "Inventario: ";
				if (cabeza->next_invetario == nullptr) {

					std::cout << "Invetario Vacio" << "\n";

				}
				else {
					imprimir_un_inventario(cabeza->next_invetario);
				}
				std::cout << "\n-------------------------------------\n";
			}
			
			cabeza = cabeza->next_policia;
		}

	}
	if (x) {
		std::cout << "Lista Vacia" << "\n";
	
	}
	return x;
}



//returna el objeto del invetario que se seleciono. Estoy hay que modificarlo para que cree un nuevo objeto pero por tiempo no se puede hacer. 
//Ya que hay que crear una funcion para borrar ese objeto especifico de cada personaje.
inventario* id_searcher_inv(inventario* cabeza, int id) {
	while(cabeza->id != id) {
		cabeza = cabeza->next;
	}
	return cabeza;
}


//se escoje un obejeto para hacer link al invetario del policia.
void agregar_al_inventario_policia(policia* policia) {
	int choice = 0;
	int corruptiones= 4;

	std::cout << "Escoje un obejeto para agregarlo a al inventario\n1. Drone de Vigilancia\n2. Inyector de Adrenalina\n3. Gafas de Vision Nocturna\n4. Registro de Antecedentes Portatil\n";
	if (policia->corrupt == 1) {
		std::cout << "5. Comunicador Enmascarado\n6. Llave Maestra de Evidencia:" << "\n";
		corruptiones = 6;
	}

	while (true) {
		std::cin >> choice;

		if ((std::cin.fail()) or (choice < 1 or choice > corruptiones)) {
			std::cin.clear();
			std::cin.ignore();
			borrar();
			std::cout << "\033[31m" << "RESPUESTA INVALIDA." << "\033[0m" << "\n";

			std::cout << "Escoje un obejeto para agregarlo a al inventario\n1. Drone de Vigilancia\n2.Inyector de Adrenalina\n3. Gafas de Vision Nocturna\n4. Registro de Antecedentes Portatil\n";
			if (policia->corrupt == 1) {
				std::cout << "5. Comunicador Enmascarado\n6.Llave Maestra de Evidencia:" << "\n";
			}
		}

		else {
			break;
		}

	}

	switch (choice) {
	case 1:
		policia->next_invetario = id_searcher_inv(cabeza_de_inventario, 1);
		borrar();

		break;

	case 2:
		policia->next_invetario = id_searcher_inv(cabeza_de_inventario, 2);
		borrar();
		break;

	case 3:
		policia->next_invetario = id_searcher_inv(cabeza_de_inventario, 3);

		borrar();
		break;

	case 4:
		policia->next_invetario = id_searcher_inv(cabeza_de_inventario, 4);

		borrar();
		break;
	case 5:
		policia->next_invetario = id_searcher_inv(cabeza_de_inventario, 5);
		borrar();
		break;


	case 6:
		policia->next_invetario = id_searcher_inv(cabeza_de_inventario, 6);
		borrar();
		break;

	}

}


//se escoje un polcia para agragarle un objeto
void modificar_inv_policia(bool corrupcion) {
	int id = 0;
	policia* encontrar = nullptr;

	bool x= imprimir_solo_policias(cabeza_de_policia, corrupcion);

	if (not x) {

		std::cout << "Dime el id del personaje que quieres modificar" << "\n";
		while (true) {
			std::cin >> id;
			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore();
				borrar();
			}
			else {
				break;
			}
		}


		encontrar = id_searcher_policia(id, cabeza_de_policia);

		if (encontrar == nullptr) {
			borrar();
			modificar_inv_policia(corrupcion);

		}
		else {
			borrar();
			agregar_al_inventario_policia(encontrar);
			
		}
	}

}


//ver si hay soles para modificar y imprimir
bool imprimir_solo_soles(Los_Soles* cabeza) {
	bool x = true;

	if (cabeza == nullptr) {
		std::cout << "Lista Vacia" << "\n";
	}
	else {
		while (cabeza != nullptr) {

			x = false;
			std::cout << "Nombre: " << cabeza->name << "\n";
			std::cout << "ID: " << cabeza->id << "\n";
			std::cout << "Invetario: ";
			
			if (cabeza->next_invetario == nullptr) {
				std::cout << "Invetario Vacio" << "\n";
			}

			else {
				imprimir_un_inventario(cabeza->next_invetario);
			}
			cabeza = cabeza->next_los_soles;
		}
		
	}
	std::cout << "\n-------------------------------------\n";
	if (x) {
		std::cout << "Lista Vacia" << "\n";
	}
	return x;
}


//
void agregar_al_inventario_soles(Los_Soles* soles) {
	int choice = 0;

	std::cout << "Escoje un obejeto para agregarlo al inventario de Los Soles\n";
	std::cout << "1. Jamelgo de Distraccion\n2. Identificacion Falsas\n3. Gases Lacrimosos\n4. Pistola Gancho\n";
;
	while (true) {
		std::cin >> choice;
		if ((std::cin.fail()) or (choice < 1 or choice > 4)) {
			std::cin.clear();
			std::cin.ignore();
			borrar();
			std::cout << "\033[31mRESPUESTA INVALIDA.\033[0m" << "\n";
			std::cout << "Escoje un obejeto para agregarlo al inventario de Los Soles\n";
			std::cout << "1. Jamelgo de Distraccion\n2. Identificacion Falsas\n3. Gases Lacrimosos\n4. Pistola Gancho\n";

		}
		else {
			break;
		}
	}
	switch (choice) {
	case 1:
		soles->next_invetario = id_searcher_inv(cabeza_de_inventario, 10);
		borrar();
		break;
	case 2:
		soles->next_invetario = id_searcher_inv(cabeza_de_inventario, 9);
		borrar();
		break;
	case 3:
		soles->next_invetario = id_searcher_inv(cabeza_de_inventario, 8);
		borrar();
		break;

	case 4:
		soles->next_invetario = id_searcher_inv(cabeza_de_inventario, 7);
		borrar();
		break;
;
	}
}



void modificar_inv_soles() {
	int id = 0;
	Los_Soles* encontrar = nullptr;
	bool x = imprimir_solo_soles(cabeza_de_los_soles);
	if (not x) {
		std::cout << "Dime el id del personaje que quieres modificar" << "\n";
		while (true) {
			std::cin >> id;
			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore();
				borrar();
			}
			else {
				break;
			}
		}
		encontrar = id_searcher_soles(id, cabeza_de_los_soles);
		if (encontrar == nullptr) {
			borrar();
			modificar_inv_soles();
		}
		else {
			borrar();
			agregar_al_inventario_soles(encontrar);
		}
	}
}



void menu_inventario() {
	int opcion = 0;

	std::cout << "\033[35mINVETARIO\033[0m" << "\n";
	std::cout << "Que quieres revisar?" << "\n";
	std::cout << "1. Ver lista de todos los objetos\n2. Modificar invetario \033[34mPolicias\033[0m\n3. Modificar invetario \033[33mLos Soles\033[0m\n4. Modificar invetario \033[31mCorrutos\033[0m\n5. Ir para atras" << "\n";
	while (true) {
		std::cin >> opcion;
		if (std::cin.fail() or (opcion < 1 or opcion>5)) {
			std::cin.clear();
			std::cin.ignore();
			borrar();
			std::cout << "\033[31mERROR EN LA SELECION\033[0m" << "\n";
			std::cout << "1. Ver lista de todos los objetos\n2. Modificar invetario \033[34mPolicias\033[0m\n3. Modificar invetario \033[33mLos Soles\033[0m\n4. Modificar invetario \033[31mCorrutos\033[0m\n5. Ir para atras" << "\n";

		}
		else {
			break;
		}
	}

	switch (opcion) {
	case 1:
		borrar();
		imprimir_lista_invetario(cabeza_de_inventario);
		menu_inventario();
		break;

	case 2:
		borrar();
		modificar_inv_policia(0);
		menu_inventario();
		break;

	case 3:
		borrar();
		modificar_inv_soles();
		menu_inventario();
		break;

	case 4:
		borrar();
		modificar_inv_policia(1);
		menu_inventario();
		break;

	case 5:
		borrar();
		break;
	}
}



void opcion_iniciales() {
	int opcion = 0;
	std::cout << "PON 1 PARA VER OPCIONES PARA \033[34mLOS POLICIAS\033[0m" << "\n";
	std::cout << "PON 2 PARA VER OPCIONES PARA \033[33mLOS SOLES\033[0m" << "\n";
	std::cout << "PON 3 PARA ABRIR EL \033[35mINVENTARIO\033[0m" << "\n";
	std::cout << "PON 4 PARA TERMINAR EL PROGRAMA" << "\n";

	while (true) {
		std::cin >> opcion;
		if ((std::cin.fail()) or (opcion<1 or opcion>4)) {
			std::cin.clear();
			std::cin.ignore();
			borrar();
			std::cout << "\033[31mERROR EN LA SELECION\033[0m" << "\n";
			std::cout << "PON 1 PARA VER OPCIONES PARA LOS \033[34mPOLICIAS\033[0m" << "\n";
			std::cout << "PON 2 PARA VER OPCIONES PARA LOS \033[33mSOLES\033[0m" << "\n";
			std::cout << "PON 3 PARA ABRIR EL \033[35mINVENTARIO\033[0m" << "\n";
			std::cout << "PON 4 PARA TERMINAR EL PROGRAMA" << "\n";

		}
		else {
			break;
		}
	}
	switch (opcion) {
	case 1:

		borrar();
		menu_de_los_policias();
		opcion_iniciales();
		
		break;

	case 2:
		borrar();
		menu_de_Los_Soles();
		opcion_iniciales();
		
		break;


	case 3:
		borrar();
		menu_inventario();
		opcion_iniciales();
		break;

	case 4:
		borrar();
		break;
	}

}



int main()
{	

	inicio_policia("Negociador Ha", "Negociador", "Estacion 7");
	inicio_policia("Analista Ana Lisa", "Analista de Datos", "Estacion 9");
	inicio_policia("Sabueso Salchicha ", "Perrito Forence", "Estacion 10");
	inicio_policia("Oficial Kardus", "Oficial de Asalto", "Estacion 1");
	inicio_policia("Inspector Kane", "Inspector", "Estacion 12");

	inicio_los_soles("Silance Vance El Jefe", "Jefe", 15);
	inicio_los_soles("Sombra Noctis", "Fantasma", 8);
	inicio_los_soles("Carga Mula", "Mula", 25);
	inicio_los_soles("Roto Saboteador", "Saboteador", 6);
	inicio_los_soles("Píxel Hacker", "Hacker", 5);
	inicio_los_soles("Aullido Lobero", "Lobero", 12);

	//1.Drone de Vigilancia\n2.Inyector de Adrenalina\n3.Gafas de Visión Nocturna\n4.Registro de Antecedentes Portátil\n5.Gases Lacrimógenos"

	inicio_inventraio("Jamelgo de Distraccion", 10, 1, 1);
	inicio_inventraio("Identificacion Falsas", 9, 1, 1);
	inicio_inventraio("Gases Lacrimosos", 8, 1, 1);
	inicio_inventraio("Pistola Gancho", 7, 1, 1);
	

	inicio_inventraio("Llave Maestra de Evidencia:", 6, 1, 1);
	inicio_inventraio("Comunicador Enmascarado:", 5, 10, 10);

	inicio_inventraio("Registro de Antecedentes Portatil", 4, 2, 2);
	inicio_inventraio("Lentes de Vision Nocturna", 3, 4, 4);
	inicio_inventraio("Inyeccion de Adrenalina", 2, 1, 1);
	inicio_inventraio("Drone de Vigilancia", 1, 3, 3);

	opcion_iniciales();


	borra_toda_la_lista_de_policias(cabeza_de_policia);
	borra_toda_la_lista_de_soles(cabeza_de_los_soles);
	borra_todo_el_invetario(cabeza_de_inventario);
	borrar();
	std::cout << "\n\t\t\tLista borrada de Los Soles y Policias \n\n\t\t\tGRACIAS POR JUGAR\n";


	//creacion_de_policia();
	//creacion_de_policia();
	//creacion_de_policia();

	//imprimir_lista_policias(cabeza_de_policia);
	//imprimir_lista_policias(cabeza_de_policia);



	return 0;
}


