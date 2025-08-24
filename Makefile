# Variables
CXX = g++
CXXFLAGS = -std=c++11 -Wall -g
SFML_LIBS = -lsfml-graphics -lsfml-window -lsfml-system

# Fichiers source
SRCS = main.cpp point.cpp body.cpp simulation.cpp
OBJS = $(SRCS:.cpp=.o)

# Nom de l'exécutable
EXEC = simulation

# Règles de compilation
all: $(EXEC)

$(EXEC): $(OBJS)
	$(CXX) $(OBJS) -o $(EXEC) $(SFML_LIBS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(EXEC)
