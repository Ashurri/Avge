CFLAGS = -std=c++17 -O2

LDFLAGS = -lglfw -lvulkan -ldl -lpthread -lX11 -lXxf86vm -lXrandr -lXi

Avge: main.cpp
	g++ $(CFLAGS) -o Avge main.cpp $(LDFLAGS)
