CFLAGS = -std=c++17 -O2

LDFLAGS = -lglfw -lvulkan -ldl -lpthread -lX11 -lXxf86vm -lXrandr -lXi

Avge: *.cpp *.hpp
	g++ $(CFLAGS) -o Avge *.cpp $(LDFLAGS)
