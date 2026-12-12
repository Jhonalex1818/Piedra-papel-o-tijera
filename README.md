# Piedra-papel-o-tijera
Nombre: Jhon Parreño
INFORME: SENSACIÓN, PERCEPCIÓN Y MOTIVACIÓN APLICADAS AL DISEÑO
DE SOFTWARE
Proyecto: Videojuego Piedra, Papel o Tijera
Lenguaje de programación: C++
Entorno de desarrollo: Visual Studio Code
1. INTRODUCCIÓN
La sensación, la percepción y la motivación son conceptos importantes en el diseño de
interfaces de usuario, ya que permiten comprender cómo las personas reciben, interpretan y
responden a la información que presenta un programa.
En este trabajo se aplican estos conceptos al desarrollo de un videojuego de Piedra, Papel o
Tijera, programado en lenguaje C++ mediante Visual Studio Code.
El objetivo es analizar cómo se puede mejorar la interacción entre el usuario y el software,
considerando la organización de los elementos, la facilidad de uso, los estímulos visuales y la
motivación para participar en el juego.
2. CASO DE ESTUDIO 1: SENSACIÓN Y PERCEPCIÓN
2.1. Concepto de sensación
La sensación es el proceso mediante el cual nuestros sentidos reciben estímulos del entorno,
como colores, sonidos, formas y movimientos.
En el videojuego Piedra, Papel o Tijera, la sensación se relaciona con los elementos que el
usuario puede observar en la pantalla, como el texto, los números y los mensajes que aparecen
durante la ejecución del programa.
2.2. Concepto de percepción
La percepción es el proceso mediante el cual el cerebro interpreta y organiza la información
que recibe a través de los sentidos.
En nuestro videojuego, la percepción permite que el usuario comprenda las instrucciones,
identifique las opciones disponibles y entienda fácilmente si ganó, perdió o empató.
2.3. Aplicación en el videojuego
Estos conceptos se aplican de la siguiente manera:
Sensación: el usuario observa los textos, números y mensajes que aparecen en la consola.
Percepción: interpreta las instrucciones y comprende qué opción debe seleccionar.
Interacción: introduce su elección y recibe una respuesta del programa.
3. DISEÑO DE LA INTERFAZ
La interfaz inicial del videojuego fue desarrollada mediante una consola de C++, buscando que
fuera sencilla y fácil de utilizar.
3.1. Disposición de los elementos
La interfaz presenta los siguientes elementos:
Nombre del videojuego.
Instrucciones para seleccionar una opción.
Tres alternativas: piedra, papel y tijera.
Mensaje para ingresar la selección.
Resultado de la partida.
3.2. Uso de colores
En esta primera versión se utilizan principalmente los colores predeterminados de la consola
de Visual Studio Code.
Para futuras mejoras se propone incorporar colores que permitan diferenciar los resultados:
Verde para indicar que el jugador ganó.
Rojo para indicar que perdió.
Amarillo para indicar un empate.
3.3. Facilidad de navegación
El programa presenta tres opciones numéricas:
Piedra.
Papel.
Tijera.
El usuario solamente debe ingresar el número correspondiente y presionar Enter. Después, el
programa realiza automáticamente la elección de la computadora y muestra el resultado.
4. PROTOTIPO, PRUEBAS Y EVALUACIÓN
El prototipo desarrollado corresponde a una primera versión funcional del videojuego Piedra,
Papel o Tijera.
Se realizaron pruebas de funcionamiento para comprobar que el programa podía recibir una
selección, generar una opción aleatoria y determinar correctamente el resultado.
4.1. Pruebas de funcionamiento
Se consideran los siguientes casos para evaluar el funcionamiento:
Prueba, Resultado esperado
Piedra contra tijera, Gana el jugador
Papel contra piedra, Gana el jugador
Tijera contra papel, Gana el jugador
Dos opciones iguales, Empate
Selección fuera del rango 1-3, Opción no válida
4.2. Evaluación de la interfaz
La interfaz cumple con su objetivo principal porque permite que el usuario interactúe con el
programa sin necesitar conocimientos avanzados de programación.
Como mejora, se propone agregar colores, instrucciones más claras y la posibilidad de repetir
las partidas.
Para complementar la evaluación, se propone realizar pruebas con compañeros y recopilar sus
opiniones sobre la facilidad de uso del videojuego.
5. CASO DE ESTUDIO 2: APRENDIZAJE, MEMORIA, MOTIVACIÓN Y ESTÍMULOS
5.1. Aprendizaje
El aprendizaje permite que el usuario adquiera conocimientos mediante la experiencia y la
práctica.
En nuestro videojuego, el usuario aprende las reglas de Piedra, Papel o Tijera mientras juega y
observa los resultados de sus elecciones.
5.2. Memoria
La memoria permite almacenar y recuperar información que hemos aprendido anteriormente.
Universidad Internacional UIDE
En el videojuego, el usuario recuerda las reglas y las condiciones necesarias para ganar, por lo
que puede utilizarlas en las siguientes partidas.
5.3. Motivación
La motivación es aquello que impulsa a una persona a realizar una actividad y continuar
participando en ella.
En nuestro proyecto, la motivación se encuentra en la posibilidad de competir contra la
computadora, intentar ganar y mejorar los resultados en cada partida.
5.4. Estímulos
Los estímulos son elementos que pueden provocar una respuesta en las personas.
En el videojuego se identifican los siguientes:
Los mensajes que aparecen en la pantalla.
La presentación de las opciones disponibles.
El resultado de cada partida.
La posibilidad de ganar o perder.
Estos elementos mantienen la atención del usuario y le permiten comprender lo que sucede
durante el juego.
6. EJEMPLOS DE APLICACIONES DE APRENDIZAJE, MEMORIA Y MOTIVACIÓN
Existen diferentes aplicaciones que utilizan estos principios en su diseño.
Duolingo: utiliza ejercicios, repetición y recompensas para ayudar a los usuarios a aprender y
recordar nuevos idiomas. También utiliza metas para mantener la motivación.
Kahoot!: utiliza preguntas, respuestas y puntuaciones para promover el aprendizaje mediante
actividades interactivas y competitivas.
Videojuegos: utilizan niveles, desafíos y recompensas para mantener el interés de los jugadores
y motivarlos a continuar.
Estos ejemplos demuestran que el aprendizaje, la memoria y la motivación pueden incorporarse
al diseño de diferentes productos de software.
7. ANÁLISIS Y DISEÑO DE MEJORAS PARA NUESTRO VIDEOJUEGO
Tomando en cuenta los conceptos estudiados, se proponen las siguientes mejoras para una
futura versión de Piedra, Papel o Tijera:
Incorporar un marcador para llevar el registro de las victorias, derrotas y empates.
Agregar la opción de repetir la partida sin tener que ejecutar nuevamente el programa.
Utilizar colores para diferenciar los resultados.
Universidad Internacional UIDE
Presentar mensajes de felicitación cuando el usuario gane.
Agregar un menú principal con instrucciones para facilitar el uso del videojuego.
Estas mejoras permitirían que el programa fuera más interactivo y motivador.
8. RELACIÓN ENTRE LOS DIAGRAMAS Y EL CÓDIGO
Los diagramas elaborados anteriormente sirvieron de guía para desarrollar el videojuego.
Diagrama de casos de uso: representa la interacción del jugador con el sistema, desde la
selección de una opción hasta la visualización del resultado.
Diagrama de flujo: representa los pasos que sigue el programa para validar la selección, generar
la elección de la computadora y determinar al ganador.
Diagrama de arquitectura: representa la organización de los componentes del sistema y la
relación entre la interfaz y la lógica del juego.
El código desarrollado en C++ representa la implementación inicial de las funcionalidades que
fueron identificadas durante el diseño.
