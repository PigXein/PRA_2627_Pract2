# Le decimos a g++ que busque los .h en ListLinked, Part1 y Part2
FLAGS = -IListLinked -IPart1 -IPart2

# ---------- Práctica 1 (ListLinked) ----------
bin/testListArray: ListLinked/testListArray.cpp ListLinked/ListArray.h ListLinked/List.h
	mkdir -p bin
	g++ $(FLAGS) -o bin/testListArray ListLinked/testListArray.cpp

bin/testNode: ListLinked/testNode.cpp ListLinked/Node.h
	mkdir -p bin
	g++ $(FLAGS) -o bin/testNode ListLinked/testNode.cpp

bin/testListLinked: ListLinked/testListLinked.cpp ListLinked/ListLinked.h ListLinked/List.h ListLinked/Node.h
	mkdir -p bin
	g++ $(FLAGS) -o bin/testListLinked ListLinked/testListLinked.cpp

# ---------- Práctica 2 (Part1 y Part2) ----------
bin/testHashTable: test/testHashTable.cpp Part1/Dict.h Part1/HashTable.h Part1/TableEntry.h ListLinked/ListLinked.h
	mkdir -p bin
	g++ $(FLAGS) -o bin/testHashTable test/testHashTable.cpp

bin/testBSTree: test/testBSTree.cpp Part2/BSTree.h Part2/BSNode.h
	mkdir -p bin
	g++ $(FLAGS) -o bin/testBSTree test/testBSTree.cpp

bin/testBSTreeDict: test/testBSTreeDict.cpp Part1/Dict.h Part1/TableEntry.h Part2/BSTreeDict.h Part2/BSTree.h Part2/BSNode.h
	mkdir -p bin
	g++ $(FLAGS) -o bin/testBSTreeDict test/testBSTreeDict.cpp

clean:
	rm -rf bin *.o *.gch *.pch