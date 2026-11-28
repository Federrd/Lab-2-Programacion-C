
//****Obligatorio de Introduccion a la Programación************
//*********Sistema de Gestión del Mundial 2026*************
//**********Nombre: Federico Duarte


//*********************Librerias**********************************
#include <stdio.h>
#include <string.h>
//****************Constantes*****************
#define Max_Nombre 50
#define Max_Posicion 20
#define Max_Selecciones 48
#define Max_Partidos 100
#define Max_Tarjetas 200

//estructuras
struct Jugador{
    char nombre [Max_Nombre];
    char apellido[Max_Nombre];
    char posicion [Max_Posicion];
    int numcamiseta;
    int tarjetaamarilla;
    int tarjetaroja;
}typedef jugador;

struct Fecha{
    int dia;
    int mes;
    int anio;
}typedef Fecha;

struct seleccion{
    char Pais [Max_Nombre];
    char Grupo;
    Jugador jugadores [26];
    char NombreDT[Max_Nombre];
    char apellidoDT[Max_Nombre];
    int Cantidadjugadores;
    int puntos;
    int golesfavor;
    int golescontra;
}typedef seleccion;

struct Partido{
    int codigopartido;
    char paisSeleccion1[Max_Nombre];
    char paisSeleccion2[Max_Nombre];
    char Grupo;
    Fecha fechapartido;
    int golesselec1;
    int golesselec2;
    int fuejugado;
    
}typedef partido;

struct Tarjetas{
    int codigopartido;
    char Pais[Max_Nombre];
    int numerocamiseta;
    char colortarjeta[10];
}typedef tarjetas;

struct Mundial{
    seleccion Selecciones[Max_Selecciones];
    int topeseleccion;
    Partido partidos[Max_Partidos];
    int topepartidos;
    Tarjetas tarjeta[Max_Tarjetas];
    int topetarjetas;
    
};
//*******************************FUNCIONES********************************

//prencond:
//poscond:crea una seleccion en la estructura 
void crearSeleccion(Mundial &mundialvariable);

//prencond:
//poscond:agrega un jugador a la seleccion
void agregarJugador(Mundial &mundialvariable);

//prencond:
//poscond:muestra la lista de selecciones 
void listarSelecciones(Mundial &mundialvariable);

//prencond:que exista una seleccion
//poscond:Muestra en pantalla lista de jugadores de la seleccion
void listarJugadores(Mundial &mundialvariable);

//prencond: que existan selecciones creadas
//poscond:crea un partido entre selecciones
void crearPartido(Mundial &mundialvariable);

//prencond:que existan partidos y selecciones
//poscond:Muestra lista de partidos
void listarPartidos(Mundial &mundialvariable);

//prencond:
//poscond:Registra resultado de partidos
void registrarResultado(Mundial &mundialvariable);

//prencond:
//poscond: registrar tarjetas sacadas a jugadores en los partidos
void registrarTarjetas(Mundial &mundialvariable);

//prencond:
//poscond: muestra la tabla de grupos con sus datos
void tablaGrupos(Mundial &mundialvariable);

//prencond:
//poscond:muestra a los jugadores que fueron sancionados
void jugadoresSancionados(Mundial &mundialvariable);

//prencond:
//poscond:muestra los comandos disponibles en pantalla y para que sirven
void funcioAyuda(Mundial &mundialvariable);

//***************************PROGRAMA PRINCIPAL****************************
int main(){
    Mundial mundialvariable;
    mundialvariable.topeseleccion = 0;
    mundialvariable.topepartidos=0;
    mundialvariable.topetarjetas=0;
    char comando [50];
    printf("\n*******************************************");
    printf("\n*   Sistema de Gestion del Mundial 2026  *");
    printf("\n*******************************************");
    funcioAyuda(mundialvariable);
    printf("\n");
    do{
        printf("\ningrese el comando:");
        scanf("%s", comando);
        if(strcmp(comando, "CREAR_SELECCION") == 0)
            crearSeleccion(mundialvariable);
        else if(strcmp(comando, "AGREGAR_JUGADOR") == 0)
            agregarJugador(mundialvariable);
        else if(strcmp(comando, "LISTAR_SELECCIONES") == 0)
            listarSelecciones(mundialvariable);
        else if(strcmp(comando, "LISTAR_JUGADORES") == 0)
            listarJugadores(mundialvariable);
        else if(strcmp(comando, "CREAR_PARTIDO")==0)
            crearPartido(mundialvariable);
        else if(strcmp(comando, "LISTAR_PARTIDOS")==0)
            listarPartidos(mundialvariable);
        else if(strcmp(comando, "REGISTRAR_RESULTADO")==0)
            registrarResultado(mundialvariable);
        else if(strcmp(comando, "REGISTRAR_TARJETA")==0)
            registrarTarjetas(mundialvariable);
        else if(strcmp(comando, "TABLA_GRUPO")==0)
            tablaGrupos(mundialvariable);
        else if(strcmp(comando, "JUGADORES_SANCIONADOS")==0)
            jugadoresSancionados(mundialvariable);
        else if(strcmp(comando, "AYUDA")==0)
            funcioAyuda(mundialvariable);
    }while(strcmp(comando,"SALIR")!=0);
       
        
  
}

//*******************Implementacion de funciones*********************

void crearSeleccion(Mundial &mundialvariable){
    char pais[Max_Nombre];
    char grupo;
    char nombreDT[Max_Nombre];
    char apellidoDT[Max_Nombre];
    
    printf("\nIngrese el nombre del pais: ");
    scanf(" %s", pais);
    
    
    for(int i = 0; i < mundialvariable.topeseleccion; i++){         //Aca validamos que no exista 
        if(strcmp(mundialvariable.Selecciones[i].Pais, pais) == 0){ //la seleccion
            printf("\nEsa seleccion ya existe"); 
            return;
        }
    }    
           
        
    //aca pido elresto de datos de la seleccion 
    printf("\ningrese el grupo(A hasta L en mayusculas):");
    scanf(" %c", &grupo);
    if(grupo < 'A' || grupo > 'L'){
        printf("\nEl grupo tiene que estar entre el A y el L\n");
            return;
        }
    
    printf("\ningrese el nombre del Director Tecnico:");
    scanf(" %s", nombreDT);
    
    printf("\ningrese el apellido del Director Tecnico:");
    scanf(" %s", apellidoDT);
    
    //agrego el pais al arreglo de paises
    strcpy(mundialvariable.Selecciones[mundialvariable.topeseleccion].Pais, pais);
    //agrego el grupo
    mundialvariable.Selecciones[mundialvariable.topeseleccion].Grupo = grupo;
    //agrego el nombre del dt de la seleccion al arreglo de nombre de dt
    strcpy(mundialvariable.Selecciones[mundialvariable.topeseleccion].NombreDT, nombreDT);
    //agrego el apellido del dt al arreglo de apellidos de dt
    strcpy(mundialvariable.Selecciones[mundialvariable.topeseleccion].apellidoDT, apellidoDT);
    //inicializo los goles en contra de la seleccion en 0
    mundialvariable.Selecciones[mundialvariable.topeseleccion].golescontra = 0;
    //inicializo los goles a favor de la seleccion en 0
    mundialvariable.Selecciones[mundialvariable.topeseleccion].golesfavor = 0;
    //inicializo los puntos de la seleccion en 0
    mundialvariable.Selecciones[mundialvariable.topeseleccion].puntos = 0;
    //inicializo los jugadores en 0
    mundialvariable.Selecciones[mundialvariable.topeseleccion].Cantidadjugadores=0;
    //incremento el tope de selecciones
    mundialvariable.topeseleccion++;
    
    printf("listoo, la seleccion fue creada correctamente");
    
    
}

void agregarJugador(Mundial &mundialvariable){
    char pais[Max_Nombre];
    
    printf("\nPais de la seleccion: ");
    scanf(" %s", pais);
    
     //aca verifico si existe la seleccion
    bool encontrado = false;
    int I = 0;
    for(int i = 0; i < mundialvariable.topeseleccion; i++){
        if(strcmp(mundialvariable.Selecciones[i].Pais, pais) == 0){
            encontrado = true;
            I = i;
        }
    }
    // si no existe aviso y retorno
    if(!encontrado){
        printf("\nEsa seleccion no existe\n");
        return;
    }
    
    // verifico que la seleccion no pase de 26 jugadores y si pasa aviso
    if(mundialvariable.Selecciones[I].Cantidadjugadores >= 26){
        printf("\nLa seleccion ya tiene el maximo de jugadores");
        return;
    }
    //pido los datos del jugador y los guardo en variables axiliares
    char nombre [Max_Nombre];
    char apellido[Max_Nombre];
    char posicion [Max_Posicion];
    int numcamiseta;
    
    printf("\nintroduce el nombre del jugador:");
    scanf("%s", nombre);
    
    
    printf("\nintroduce el apellido del jugador:");
    scanf("%s", apellido);
    
    
    printf("\nintroduce la pisicion del jugador:");
    scanf("%s", posicion);
    
    //verifico que la pocision sea valida
    if(strcmp(posicion,"Arquero")!=0 && strcmp(posicion,"Defensa")!=0 &&  strcmp(posicion,"Mediocampista")!=0 && strcmp(posicion,"Delantero")!=0){
            printf("\nPosicion invalida\n");
            return;
       }
    
    printf("\nintroduce el numero de camiseta para darle al jugador:");
    scanf("%d", &numcamiseta);
    
    // verifico que el numero de camiseta este entre los permitidos
    if(numcamiseta < 1 || numcamiseta > 99){
        printf("\nEl numero de camiseta debe estar entre 1 y 99");
            return;
    }
    
    // aca veo di rdts ocupado el numero y si esta ocupado aviso
    for(int i = 0; i < mundialvariable.Selecciones[I].Cantidadjugadores; i++){
            if(mundialvariable.Selecciones[I].jugadores[i].numcamiseta == numcamiseta){
                printf("\nYa esta ocupado ese numero de camiseta che, ponele otro");
                    return;
            }
    }
    //busco las estructuras y guardo los datos
   strcpy(mundialvariable.Selecciones[I].jugadores[mundialvariable.Selecciones[I].Cantidadjugadores].nombre, nombre);
   strcpy(mundialvariable.Selecciones[I].jugadores[mundialvariable.Selecciones[I].Cantidadjugadores].apellido, apellido);
   strcpy(mundialvariable.Selecciones[I].jugadores[mundialvariable.Selecciones[I].Cantidadjugadores].posicion, posicion);
   mundialvariable.Selecciones[I].jugadores[mundialvariable.Selecciones[I].Cantidadjugadores].numcamiseta = numcamiseta;
   mundialvariable.Selecciones[I].jugadores[mundialvariable.Selecciones[I].Cantidadjugadores].tarjetaamarilla =0;
   mundialvariable.Selecciones[I].jugadores[mundialvariable.Selecciones[I].Cantidadjugadores].tarjetaroja=0;
   mundialvariable.Selecciones[I].Cantidadjugadores++;
   
   printf("\nListo el jugador ya quedo en la seleccion y con los championes puestos");
           
}

void listarSelecciones(Mundial &mundialvariable){
    if(mundialvariable.topeseleccion == 0){
          printf("\n no hay selecciones aun registradas");
            return;
       }
    for(int i = 0; i< mundialvariable.topeseleccion; i++){
        printf("\n******Seleccion %d******", i+1);
        printf("\nPais: %s", mundialvariable.Selecciones[i].Pais);
        printf("\nGrupu: %c", mundialvariable.Selecciones[i].Grupo);
        printf("\nDirector Tecnico: %s %s", mundialvariable.Selecciones[i].NombreDT, mundialvariable.Selecciones[i].apellidoDT);
        printf("\nCantidad de Jugadores: %d", mundialvariable.Selecciones[i].Cantidadjugadores);
        printf("\nPuntos: %d", mundialvariable.Selecciones[i].puntos);
        printf("\nGoles a Favor: %d", mundialvariable.Selecciones[i].golesfavor);
        printf("\nGoles en Contra: %d",mundialvariable.Selecciones[i].golescontra);
        printf("\ndiferencia de goles :%d", mundialvariable.Selecciones[i].golesfavor - mundialvariable.Selecciones[i].golescontra);
    }  
}

void listarJugadores(Mundial &mundialvariable){
    char pais[Max_Nombre];
    
    printf("\nIngrese la seleccion: ");
    scanf(" %s", pais);
    
     // verifico si existe la seleccion
    bool encontrado = false;
    int I = 0;
    for(int i = 0; i < mundialvariable.topeseleccion; i++){
        if(strcmp(mundialvariable.Selecciones[i].Pais, pais) == 0){
            encontrado = true;
            I = i;
        }
    }
    //si no existe notifico
    if(!encontrado){
        printf("\nEsa seleccion no existe\n");
        return; 
    }
    //me fijo si hay jugadores en la seleccion y aviso en el caso contrario
    if(mundialvariable.Selecciones[I].Cantidadjugadores == 0){
        printf("\nNo hay jugadores en la seleccion");
             return;
    }
   
    //con un for integro y por cada interacion imprimo los datos de los jugadores
    for(int i = 0; i< mundialvariable.Selecciones[I].Cantidadjugadores; i++){
        
        printf("\n******Jugador %d******", i+1);
        printf("\nNombre: %s %s", mundialvariable.Selecciones[I].jugadores[i].nombre, mundialvariable.Selecciones[I].jugadores[i].apellido);
        printf("\nPosicion: %s", mundialvariable.Selecciones[I].jugadores[i].posicion);
        printf("\nNumero de Camiseta: %d", mundialvariable.Selecciones[I].jugadores[i].numcamiseta);
        printf("\nTarjetas amarillas: %d", mundialvariable.Selecciones[I].jugadores[i].tarjetaamarilla);
        printf("\nTarjetas rojas: %d", mundialvariable.Selecciones[I].jugadores[i].tarjetaroja);
           
    }
}

void crearPartido(Mundial &mundialvariable){
    int codigo;
    char pais1[Max_Nombre];
    char pais2[Max_Nombre];
    char grupo;
    int dia, mes, anio;
    
    printf("\nCodigo del partido: ");
    scanf("%d", &codigo);
    //verifico que el codigo no exista y si existe aviso
    for(int i = 0; i < mundialvariable.topepartidos; i++){
        if(mundialvariable.partidos[i].codigopartido == codigo){
            printf("\nEse codigo ya existe\n");
                return;
            }
    }
    
    printf("\nSeleccion 1: ");
    scanf(" %s", pais1);
    
    printf("\nSeleccion 2: ");
    scanf(" %s", pais2);
    //busco las dos selecciones 
    bool encontrado1 = false, encontrado2 = false;
    int I1 = 0, I2 = 0;
    for(int i = 0; i < mundialvariable.topeseleccion; i++){
        if(strcmp(mundialvariable.Selecciones[i].Pais, pais1) == 0){
            encontrado1 = true;
                I1 = i;
        }
        if(strcmp(mundialvariable.Selecciones[i].Pais, pais2) == 0){
            encontrado2 = true;
            I2 = i;
        }
    }
    //si no las encuentro notifico
    if(!encontrado1 || !encontrado2){
        printf("\nUna o ambas selecciones no existen");
            return;
    }
    
    if(strcmp(pais1, pais2) == 0){
        printf("\nLas selecciones son las mismas, no pueden jugar");
            return;
    }
    
    if(mundialvariable.Selecciones[I1].Grupo != mundialvariable.Selecciones[I2].Grupo){
        printf("\nLas selecciones no son del mismo grupo\n");
            return;
    }
    printf("\nFecha (dia mes anio): ");
    scanf("%d %d %d", &dia, &mes, &anio);
    
    printf("\nGrupo: ");
    scanf(" %c", &grupo);
   
    mundialvariable.partidos[mundialvariable.topepartidos].codigopartido = codigo;
    strcpy(mundialvariable.partidos[mundialvariable.topepartidos].paisSeleccion1, pais1);
    strcpy(mundialvariable.partidos[mundialvariable.topepartidos].paisSeleccion2, pais2);
    mundialvariable.partidos[mundialvariable.topepartidos].Grupo = grupo;
    mundialvariable.partidos[mundialvariable.topepartidos].fechapartido.dia = dia;
    mundialvariable.partidos[mundialvariable.topepartidos].fechapartido.mes = mes;
    mundialvariable.partidos[mundialvariable.topepartidos].fechapartido.anio = anio;
    mundialvariable.partidos[mundialvariable.topepartidos].golesselec1 = 0;
    mundialvariable.partidos[mundialvariable.topepartidos].golesselec2 = 0;
    mundialvariable.partidos[mundialvariable.topepartidos].fuejugado = 0;
    mundialvariable.topepartidos++;
    printf("\nPartido creado correctamente\n");
    
}

void listarPartidos(Mundial &mundialvariable){
    if(mundialvariable.topepartidos == 0){
          printf("\n no hay partidos aun registradas");
            return;
       }
    for(int i = 0; i < mundialvariable.topepartidos; i++){
        printf("\n******Partido %d******", i+1);
        printf("\nCodigo: %d", mundialvariable.partidos[i].codigopartido);
        printf("\nGrupo: %c", mundialvariable.partidos[i].Grupo);
        printf("\nSeleccion 1: %s", mundialvariable.partidos[i].paisSeleccion1);
        printf("\nSeleccion 2: %s", mundialvariable.partidos[i].paisSeleccion2);
        printf("\nFecha: %d/%d/%d", mundialvariable.partidos[i].fechapartido.dia, mundialvariable.partidos[i].fechapartido.mes, mundialvariable.partidos[i].fechapartido.anio);
        if(mundialvariable.partidos[i].fuejugado == 1){
            printf("\nResultado: %d - %d", mundialvariable.partidos[i].golesselec1, mundialvariable.partidos[i].golesselec2);
            printf("\nEstado: Jugado");
          }else {
            printf("\nEstado: Pendiente");
          }
    }
}

void registrarResultado(Mundial &mundialvariable){
    int codigo;
    
    printf("\nCodigo del partido: ");
    scanf("%d", &codigo);
    
    //busco el partido
    bool encontrado = false;
    int I = 0;
    for(int i = 0; i < mundialvariable.topepartidos; i++){
        if(mundialvariable.partidos[i].codigopartido == codigo){
            encontrado = true;
            I = i;
        }
    }
    if(!encontrado){
        printf("\nEse partido no existe");
        return;
    }
    
    //verifico el estado del partido
    if(mundialvariable.partidos[I].fuejugado == 1){
        printf("\nEse partido ya fue jugado");
        return;
    }
    
    int golesselec1, golesselec2;
    
    printf("\nCuantos goles hizo la primera seleccion? introduzi goles:");
    scanf("%d", &golesselec1);
    
    printf("\nCuantos goles hizo la segunda seleccion? introduzi goles:");
    scanf("%d", &golesselec2);
    
    if(golesselec1<0||golesselec2<0){
        printf("Los goles no pueden ser negativos");
            return;
    }
    
    int IS1 = 0, IS2 = 0;
    for(int i = 0; i < mundialvariable.topeseleccion; i++){
        if(strcmp(mundialvariable.Selecciones[i].Pais, mundialvariable.partidos[I].paisSeleccion1) == 0)
            IS1 = i;
        if(strcmp(mundialvariable.Selecciones[i].Pais, mundialvariable.partidos[I].paisSeleccion2) == 0)
            IS2 = i;
    }

    //actualizo los goles 
    mundialvariable.Selecciones[IS1].golesfavor = mundialvariable.Selecciones[IS1].golesfavor + golesselec1;
mundialvariable.Selecciones[IS1].golescontra = mundialvariable.Selecciones[IS1].golescontra + golesselec2;
mundialvariable.Selecciones[IS2].golesfavor = mundialvariable.Selecciones[IS2].golesfavor + golesselec2;
mundialvariable.Selecciones[IS2].golescontra = mundialvariable.Selecciones[IS2].golescontra + golesselec1;

    //actualizo los puntos
    if(golesselec1 > golesselec2){
        mundialvariable.Selecciones[IS1].puntos = mundialvariable.Selecciones[IS1].puntos + 3;
    } else if(golesselec2 > golesselec1){
        mundialvariable.Selecciones[IS2].puntos = mundialvariable.Selecciones[IS2].puntos + 3;
    } else {
        mundialvariable.Selecciones[IS1].puntos = mundialvariable.Selecciones[IS1].puntos + 1;//Si empatan +1 para las dos
        mundialvariable.Selecciones[IS2].puntos = mundialvariable.Selecciones[IS2].puntos + 1;
    }

    //guardo el partido con los resultados
    mundialvariable.partidos[I].golesselec1 = golesselec1;
    mundialvariable.partidos[I].golesselec2 = golesselec2;
    mundialvariable.partidos[I].fuejugado = 1;

    printf("\nResultado registrado correctamente");
}

void registrarTarjetas(Mundial &mundialvariable){
    int codigo;
    
    printf("\nCodigo del partido: ");
    scanf("%d", &codigo);
    
    //verifico que exista el partido
    bool Partidoencontrado = false;
    int P = 0;
    for(int i = 0; i < mundialvariable.topepartidos; i++){
        if(mundialvariable.partidos[i].codigopartido == codigo){
            Partidoencontrado = true;
            P = i;
        }
    }
    if(!Partidoencontrado){ //si no existe aviso
        printf("\nEse partido no existe");
        return;
    }
    
    char pais[Max_Nombre];
    
    printf("\nDe que seleccion es el jugador: ");
    scanf(" %s", pais);
    
     //verifico si existe la seleccion
    bool seleccionencontrada = false;
    int j = 0;
    for(int i = 0; i < mundialvariable.topeseleccion; i++){
        if(strcmp(mundialvariable.Selecciones[i].Pais, pais) == 0){
            seleccionencontrada = true;
            j = i;
        }
    }
    if(!seleccionencontrada){
        printf("\nEsa seleccion no existe\n");
        return;
    }
    
    
    if(strcmp(pais, mundialvariable.partidos[P].paisSeleccion1) != 0 && strcmp(pais, mundialvariable.partidos[P].paisSeleccion2) != 0){
        printf("\nEsa seleccion no participo en ese partido");
            return;
        }
    int numcamiseta;
    char color[10];

    printf("\nNumero de camiseta: ");
    scanf("%d", &numcamiseta);

    //verifico que exista el jugador
    bool jugadorEncontrado = false;
    int jugadorsan = 0;
    for(int i = 0; i < mundialvariable.Selecciones[j].Cantidadjugadores; i++){
        if(mundialvariable.Selecciones[j].jugadores[i].numcamiseta == numcamiseta){
            jugadorEncontrado = true;
                jugadorsan = i;
        }
    }
    
    if(!jugadorEncontrado){
        printf("\nEse jugador no existe en esa seleccion\n");
            return;
    }
    
    printf("\nColor de la tarjeta (amarilla/roja): ");
    scanf(" %s", color);

    if(strcmp(color,"amarilla")!=0 && strcmp(color,"roja")!=0){
        printf("\nColor invalido\n");
        return;
    }
    
    if(strcmp(color,"amarilla")==0)
    mundialvariable.Selecciones[j].jugadores[jugadorsan].tarjetaamarilla++;
    else
    mundialvariable.Selecciones[j].jugadores[jugadorsan].tarjetaroja++;

    printf("\nTarjeta registrada correctamente\n");
    
}

void tablaGrupos(Mundial &mundialvariable){
    char grupo;
    printf("\nIngrese el grupo: ");
    scanf(" %c", &grupo);
    int b[Max_Selecciones];
    int cantGrupo = 0;
    for(int i = 0; i < mundialvariable.topeseleccion; i++){
            if(mundialvariable.Selecciones[i].Grupo == grupo){
            b[cantGrupo] = i;
            cantGrupo++;
            }
    }
     if(cantGrupo == 0){
        printf("\nNo hay selecciones en ese grupo\n");
        return;
        }
    //uso el ordenamiento de burbuja visto en clase, para ordenar por puntos las selecciones
        for(int i = 0; i < cantGrupo - 1; i++){
            for(int j = 0; j < cantGrupo - i - 1; j++){
                if(mundialvariable.Selecciones[b[j]].puntos < mundialvariable.Selecciones[b[j+1]].puntos){
                    int temp = b[j];
                    b[j] = b[j+1];
                    b[j+1] = temp;
                }
            }
        }
    printf("\nTabla de posiciones - Grupo %c", grupo);
    printf("\nPais - PJ - Pts - GF - GC - DG");
    for(int i = 0; i < cantGrupo; i++){
        int temp2 = b[i];
        int pj = 0;
        for(int j = 0; j < mundialvariable.topepartidos; j++){
            if(mundialvariable.partidos[j].fuejugado == 1 &&
              (strcmp(mundialvariable.partidos[j].paisSeleccion1, mundialvariable.Selecciones[temp2].Pais)==0 ||
               strcmp(mundialvariable.partidos[j].paisSeleccion2, mundialvariable.Selecciones[temp2].Pais)==0)){
                pj++;
            }
        }
        printf("\n%s - %d - %d - %d - %d - %d",
            mundialvariable.Selecciones[temp2].Pais,
            pj,
            mundialvariable.Selecciones[temp2].puntos,
            mundialvariable.Selecciones[temp2].golesfavor,
            mundialvariable.Selecciones[temp2].golescontra,
            mundialvariable.Selecciones[temp2].golesfavor - mundialvariable.Selecciones[temp2].golescontra);
    }
    
}

void jugadoresSancionados(Mundial &mundialvariable){
  bool haySancionados = false;
    for(int i = 0; i < mundialvariable.topeseleccion; i++){
        for(int j = 0; j < mundialvariable.Selecciones[i].Cantidadjugadores; j++){
            if(mundialvariable.Selecciones[i].jugadores[j].tarjetaamarilla >= 2 ||mundialvariable.Selecciones[i].jugadores[j].tarjetaroja >= 1){
               haySancionados = true;
                printf("\nPais: %s", mundialvariable.Selecciones[i].Pais);
                printf("\nCamiseta: %d", mundialvariable.Selecciones[i].jugadores[j].numcamiseta);
                printf("\nNombre: %s %s", mundialvariable.Selecciones[i].jugadores[j].nombre, mundialvariable.Selecciones[i].jugadores[j].apellido);
                printf("\nAmarillas: %d", mundialvariable.Selecciones[i].jugadores[j].tarjetaamarilla);
                printf("\nRojas: %d", mundialvariable.Selecciones[i].jugadores[j].tarjetaroja);
                printf("\n---");
            }
        }
    }
    if(!haySancionados)
        printf("\nNo hay jugadores sancionados\n");  
}

    
void funcioAyuda(Mundial &mundialvariable){
    printf("\n*** Comandos disponibles ***");
    printf("\nCREAR_SELECCION - Crea una nueva seleccion");
    printf("\nAGREGAR_JUGADOR - Agrega un jugador a una seleccion");
    printf("\nLISTAR_SELECCIONES - Lista todas las selecciones");
    printf("\nLISTAR_JUGADORES - Lista jugadores de una seleccion");
    printf("\nCREAR_PARTIDO - Crea un partido entre dos selecciones");
    printf("\nLISTAR_PARTIDOS - Lista todos los partidos");
    printf("\nREGISTRAR_RESULTADO - Registra el resultado de un partido");
    printf("\nREGISTRAR_TARJETA - Registra una tarjeta a un jugador");
    printf("\nTABLA_GRUPO - Muestra la tabla de posiciones de un grupo");
    printf("\nJUGADORES_SANCIONADOS - Muestra jugadores con tarjetas");
    printf("\nAYUDA - Muestra esta lista de comandos");
    printf("\nSALIR - Finaliza el programa\n");
}