Este codigo corresponde a la implementacion de 2 algoritmos de cerradura convexa: Incremental y Gift Wrapping
para compilar el codigo y buildear utilizar 

cmake -S . -B build  
cmake --build build -j 10

Para la realizacion de este trabajo se utilizo el compilador de c++ de myngw32 x86

Para ejecutar los experimentos buildear el codigo y luego dirigirse al archivo python testing.py en la carpeta test (del codigo fuente), los resultados apareceran en build/test
(en caso de que la carpeta test se genere en otro lado incluirla en la direccion en el inicio del archivo de python)
tambien se puede llamar a la funcion Arraytest dentro del arcivo python que grafica y muestra los elementos y su convex hull

Ademas estan los tests incluidos en la carpeta test donde estan los unit test del proyecto y testing.exe el que evalua los tiempos de ambos algoritmos dado 
./testing.exe i p unit
i: numero de elementos 10 elevado a i
p: porcentaje de elementos pertenecientes al convex hull (de 0 a 100)
unit: 1 si se quiere un solo test, 0 si se quiere evaluar con p desde 20 hasta 100