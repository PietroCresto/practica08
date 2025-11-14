# Nombre del ejecutable
TARGET =  triangle-area

# Compilador
CXX = g++

# Opciones de compilación
CXXFLAGS = -Wall -Wextra -std=c++17

# Archivo fuente
SRC = triangle-area.cc

# Regla principal: cómo compilar el programa
$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

# Regla para limpiar los archivos generados
clean:
	rm -f $(TARGET)

.PHONY: clean
