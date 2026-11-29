# Project 2: Smart Campus Navigation and Facility Analytics System
The Smart Campus Navigation and Facility Analytics System is a program that is designed to help students explore campus facilities, building connections, and find academic department information. The program loads campus information from files, organizes the information using different data structures, and provides a menu for accessing the available features.

The project runs using three main data structures: a custom hash table for facility ID searches, an undirected graph for campus building connections, and a general tree for the academic department hierarchy.

## Features

### Facility Management
1. **View all facilities** - Displays all accepted facilities loaded from data/facilities files
2. **Search facility by ID** - Searches for a facility using its ID (ex: F001)
3. **Search facility by name** - Finds facilities by name match
4. **Search facility by category** - Finds facilities by category match
5. **Facility category report** - Displays the number and percentage of facilities in each category

### Campus Navigation 
6. **View campus graph** - Displays campus buildings and the connections between them
7. **Display graph counts and degrees** - Shows graph information, including the number of buildings, connections, and each building's degree
8. **Find reachable buildings (BFS)** - Uses BFS to list buildings reachable from a selected starting building and their distances
9. **Find shortest path (BFS)** - Finds and displays a shortest route between two buildings based on the number of connections
10. **Graph connectivity report** - Reports connectivity information, including connected components, isolated buildings, and buildings with the highest degree

### Department Management 
11. **Add department** - Adds a department under an existing parent department. If the tree is empty, the first department becomes the root
12. **Search department** - Searches for a department and displays its parent, number of direct children, and depth
13. **Display department hierarchy** - Displays the department tree with indentation to show parent-child relationships
14. **Preorder traversal** - Visits each department before its children
15. **Postorder traversal** - Visits child departments before their parent
16. **Level-Order traversal** - Visits departments one level at a time
17. **Department statistics** -  Displays the total number of departments, number of leaf departments, and tree height

## Data Structures Used

1. Facility ID Hash Table 
2. Undirected Campus Graph 
3. Department Tree 

## Files

data: 
  buildings.txt
  connections.txt
  departments.txt
  facilities.txt
include:
  DepartmentTree.h
  Facility.h
  HashTable.h
  Manager.h
  campusgraph.h
src:
  DepartmentTree.cpp
  Facility.cpp
  HashTable.cpp
  Main.cpp
  Manager.cpp
  campusgraph.cpp
testdata:
  .gitkeep
  buildings.txt
  facilities.txt
MakeFile
README.txt
CONTRIBUTIONS.txt
design_document.txt
test_results.txt
.gitignore

To compile, write: 
1) make
2) ./project2Final.exe
