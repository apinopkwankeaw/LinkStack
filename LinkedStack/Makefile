all: main.o LinkedStack.o ../LinkedList/LinkedList.o ../ChainNode/ChainNode.o
	g++ main.o LinkedStack.o ../LinkedList/LinkedList.o ../ChainNode/ChainNode.o -o LinkedStack

mian.o: main.cpp
	g++ -c main.cpp -o main.o

LinkedStack.o: LinkedStack.cpp
	g++ -c LinkedStack.cpp -o LinkedStack.o


../LinkedList/LinkedList.o: ../LinkedList/LinkedList.cpp
	g++ -c  ../LinkedList/LinkedList.cpp -o ../LinkedList/LinkedList.o


../ChainNode/ChainNode.o: ../ChainNode/ChainNode.cpp
	g++ -c ../ChainNode/ChainNode.cpp -o ../ChainNode/ChainNode.o

clean:
	rm -f *.o LinkedStack
