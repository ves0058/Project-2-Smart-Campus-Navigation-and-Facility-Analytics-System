#include "Manager.h"
#include "campusgraph.h"
#include "DepartmentTree.h"

int main(int argc, char *argv[])
{
<<<<<<< Updated upstream
    string dataDir = "data";
    string loadgraphbuildings = dataDir + "/buildings.txt";
    string loadgraphconnections = dataDir + "/connections.txt";
    string BuildingsFile = dataDir + "/buildings.txt";
    string FacilitiesFile = dataDir + "/facilities.txt";
    string DepartmentsFile = dataDir + "/departments.txt";
    

=======

    string dataDir = "data";
>>>>>>> Stashed changes
    if (argc > 1)
    {
        dataDir = argv[1];
        if (!dataDir.empty() && (dataDir.back() == '/' || dataDir.back() == '\\'))
        {
            dataDir.pop_back();
        }
<<<<<<< Updated upstream
        
        loadgraphbuildings = dataDir + "/buildings.txt";
        loadgraphconnections = dataDir + "/connections.txt";
        BuildingsFile = dataDir + "/buildings.txt";
        FacilitiesFile = dataDir + "/facilities.txt";
        DepartmentsFile = dataDir + "/departments.txt";
=======
       
>>>>>>> Stashed changes
    }

    Manager manager;
    CampusGraph graph;
    DepartmentTree department;


        string loadgraphbuildings = dataDir + "/buildings.txt";
        string loadgraphconnections = dataDir + "/connections.txt";
        string BuildingsFile = dataDir + "/buildings.txt";
        string FacilitiesFile = dataDir + "/facilities.txt";
        string DepartmentsFile = dataDir + "/departments.txt";

    

    department.loadFromFile(DepartmentsFile);
    
    graph.loadBuildings(loadgraphbuildings);
    graph.loadConnections(loadgraphconnections);

    manager.loadBuildingsFromFile(BuildingsFile);
    manager.loadFacilitiesFromFile(FacilitiesFile);

    manager.printHeader();

    string input;
    int choice;
    while (true)
    {
        manager.printMenu();
        getline(cin, input);
        cout << endl;

        if (manager.isChoiceCorrect(input))
        {
            choice = stoi(input); // converts string to int

            switch (choice)
            {
            case 1:
                manager.viewFacilities();
                break;
            case 2:
                manager.searchFacilityByID();
                break;
            case 3:
                manager.searchFacilityByName();
                break;
            case 4:
                manager.searchFacilityByCategory();
                break;
            case 5:
                graph.viewBuildingsandConnection();
                break;
            case 6:
                graph.generateGraphStats();
                break;
            case 7:
                graph.bfs();
                break;
            case 8:
                graph.shortestPath();
                break;
            case 9:
                department.addDepartment();
                break;
            case 10:
                department.searchDepartment();
                break;
            case 11:
                department.displayHierarchy();
                break;
            case 12:
                department.preorderTraversal();
                break;
            case 13:
                department.postorderTraversal();
                break;
            case 14:
                department.levelorderTraversal();
                break;
            case 15:
                department.departmentStatistics();
                break;
            case 16:
                manager.report();
                break;
            case 17:
                graph.connectivityReport();
                break;
            case 18:
                cout << "Thank you for using \"Smart Campus Navigation and Facility Analytics System\"!" << endl;
                return 0;
            default:
                cout << "Wrong choice! try again." << endl;
                cout << endl;
                break;
            }
        }
        else
        {
            cout << "Wrong choice! try again." << endl;
            cout << endl;
        }
    }

    return 0;
}
