# Nombre del ejecutable
TARGET =  function-example

# Compilador
CXX = g++

# Opciones de compilación
CXXFLAGS = -Wall -Wextra -std=c++17

# Archivo fuente
SRC = function-example.cc

# Regla principal: cómo compilar el programa
$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

# Regla para limpiar los archivos generados
clean:
	rm -f $(TARGET)

.PHONY: clean
