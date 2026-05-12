//============================================================================
// Name        : programaPrincipal.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
#include "pruebasUsuario.h"
#include "pruebasFecha.h"
#include "pruebasArtista.h"
#include "pruebasCancion.h"
#include "pruebasPlaylist.h"
#include "pruebasGestorArtistas.h"
#include "pruebasGestorUsuarios.h"
#include "pruebasSistema.h"
using namespace std;



int menu(string nombreSistema) {
	int opcion;
	do {
		cout << endl << endl;
		cout << " -------- " << nombreSistema << " --------" << endl << endl;
		cout << " 1. Mostrar todos los usuarios             " << endl;
		cout << " 2. Buscar y mostrar un usuario            " << endl;
		cout << " 3. Mostrar artistas y sus canciones       " << endl;
		cout << " 4. Buscar y mostrar un artista            " << endl;
		cout << " 5. Reproducir una playlist de un usuario  " << endl;
		cout << " 6. Compartir playlist entre dos usuarios  " << endl;
		cout << " 7. Eliminar playlist de un usuario        " << endl;
		cout << " 8. Añadir artista a favoritos de un usuario" << endl;
		cout << " 9. Eliminar artista de favoritos de un usuario" << endl;
		cout << " 10. Artista con mas seguidores          " << endl;

		cout << " 0. Finalizar. " << endl;
		cout << " Opción: ";
		cout << "_";
		cin >> opcion;
		cin.ignore();
		cout << endl;

	} while ((opcion < 0) || (opcion > 11));
	return opcion;
}




int main() {

	Sistema *miSistema = new Sistema ("Simulador Spotify");
	bool salir = false;
	int opcion;
	string nombreU, nombreA, nombreP, nombreU2;

	while (!salir) {

		opcion = menu("Simulador Spotify");

		switch (opcion) {

		case 1:
			cout << "LA LISTA DE LOS USUARIOS ES: " << endl << endl;
			miSistema->mostrarUsuarios();
			break;

		case 2:
			cout << "INTRODUCE EL USUARIO SIGUIENDO LA SIGUIENTE ESTRUCTURA, (Apellido(s), Nombre): ";
			getline(cin, nombreU);
			cout << "Y, LA INFORMACIÓN DEL USUARIO INDICADO ES: " << endl << endl;
			miSistema->buscarUsuario(nombreU);
			break;

		case 3:
			cout << "LA LISTA DE LOS ARTISTAS Y SUS CANCIONES SON: " << endl << endl;
			miSistema->mostrarArtistas();
			break;

		case 4:
			cout << "INTRODUCE EL NOMBRE DEL ARTISTA: ";
			getline(cin, nombreA);
			miSistema->buscarArtista(nombreA);
			break;

		case 5:
			cout << "INTRODUCE EL USUARIO SIGUIENDO LA SIGUIENTE ESTRUCTURA, (Apellido(s), Nombre): ";
			getline(cin, nombreU);
			cout << "INTRODUCE EL NOMBRE DE LA PLAYLIST: ";
			getline(cin, nombreP);
			miSistema->reproducirPlaylistUsuario(nombreU, nombreP);
			break;

		case 6:
			cout << "USUARIO ORIGEN (Apellido(s), Nombre): ";
			getline(cin, nombreU);
			cout << "NOMBRE DE LA PLAYLIST: ";
			getline(cin, nombreP);
			cout << "USUARIO DESTINO (Apellido(s), Nombre): ";
			getline(cin, nombreU2);
			miSistema->compartirPlaylist(nombreU, nombreP, nombreU2);
			break;

		case 7:
			cout << "INTRODUCE EL USUARIO SIGUIENDO LA SIGUIENTE ESTRUCTURA, (Apellido(s), Nombre): ";
			getline(cin, nombreU);
			cout << "INTRODUCE EL NOMBRE DE LA PLAYLIST QUE QUIERES ELIMINAR: ";
			getline(cin, nombreP);
			miSistema->eliminarPlaylistUsuario(nombreU, nombreP);
			break;

		case 8:
			cout << "INTRODUCE EL USUARIO SIGUIENDO LA SIGUIENTE ESTRUCTURA, (Apellido(s), Nombre): ";
			getline(cin, nombreU);
			cout << "INTRODUCE EL NOMBRE DEL ARTISTA QUE QUIERES AÑADIR A FAVORITOS: ";
			getline(cin, nombreA);
			miSistema->anadirArtistaFavorito(nombreU, nombreA);
			break;

		case 9:
			cout << "INTRODUCE EL USUARIO SIGUIENDO LA SIGUIENTE ESTRUCTURA, (Apellido(s), Nombre): ";
			getline(cin, nombreU);
			cout << "INTRODUCE EL NOMBRE DEL ARTISTA QUE QUIERES ELIMINAR DE FAVORITOS: ";
			getline(cin, nombreA);
			miSistema->eliminarArtistaFavorito(nombreU, nombreA);
			break;

		case 10:
			miSistema->mostrarArtistaMasSeguidores();
			break;

		case 0:
			salir = true;
			break;

		default:
			break;
		}
	}

	delete miSistema;

	return 0;

	/*pruebasUsuario();
	pruebasFecha();
	pruebasCancion();
	pruebasPlaylist();
	 pruebasGestorUsuarios();
	 pruebasArtista();
	 probarGestorArtista();
	pruebasSistema(); */

}
