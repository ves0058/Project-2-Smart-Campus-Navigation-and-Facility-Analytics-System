#include "HashTable.h"


bool HashTable::equalsIgnoreCase(string s1, string s2)
{
	if (s1.size() != s2.size())
	{
		return false;
	}

	for (int i = 0; i < (int) s1.size(); i++)
	{
		char a1 = s1[i];
		char a2 = s2[i];
		
		if (tolower(a1) != tolower(a2))
		{
			return false;
		}
	}

	return true;
}


// functions/methods
int HashTable::getNumberOfCollisions()
{
	return collisions;
}


int HashTable::getCapacity()
{
	return facilities.size();
}


int HashTable::getSize()
{
	return DSA_size;
}


void HashTable::countCollisions(string FacilityID)
{
	int index = hash(FacilityID);

	if (facilities.at(index).size() != 0)
	{
		collisions++;
	}
}


void HashTable::viewAllFacilities() // uses vector of keys to print all data in the input order
{
	if (DSA_size == 0)
	{
		cout << "Hash table is empty. The elements were not added." << endl;
		return;
	}

	vector<Facility>::iterator iter;
	for (int i = 0; i < (int) keys.size(); i++)
	{
		for (iter = facilities.at(keys.at(i)).begin(); iter != facilities.at(keys.at(i)).end(); iter++)
		{
			if (iter->getFacilityID() == IDs.at(i))
			{
				cout << iter->getFacilityID() << " | " << iter->getFacilityName() << " | " << iter->getBuildingName() << " | " << iter->getCategory() << endl;
				//facs.push_back(*iter);
			}
		}
	}

	cout << endl;
}


bool HashTable::isDuplicate(string FacilityID)
{
	int index = hash(FacilityID);

	vector<Facility>::iterator iter;

	for (iter = facilities.at(index).begin(); iter != facilities.at(index).end(); iter++)
	{
		if (equalsIgnoreCase(iter->getFacilityID(), FacilityID))
		{
			return true;
		}
	}

	return false;
}

// searching by ID
void HashTable::searchItemByID(string FacilityID)
{
	int index = hash(FacilityID);

	vector<Facility>::iterator iter;

	for (iter = facilities.at(index).begin(); iter != facilities.at(index).end(); iter++)
	{
		if (iter->getFacilityID() == FacilityID)
		{
			cout << "Found: " << iter->getFacilityName() << " | " << iter->getBuildingName() << " | " << iter->getCategory() << endl;
			cout << endl;
			return;
		}
	}

	cout << "Not found: no facility with ID " << FacilityID << endl;
	cout << endl;
}


void HashTable::searchItemByName(string FacilityName)
{
	int matchCounter = 0;

	vector<Facility>::iterator iter;
	for (iter = facs.begin(); iter != facs.end(); iter++)
	{
		if (equalsIgnoreCase(iter->getFacilityName(), FacilityName))
		{
			cout << iter->getFacilityID() << " | " << iter->getFacilityName() << " | " << iter->getBuildingName() << " | " << iter->getCategory() << endl;
			matchCounter++;
		}
	}

	if (matchCounter == 0)
	{
		cout << "Not found." << endl;
		cout << endl;
		return;
	}

	cout << endl;
	cout << "Matches: " << matchCounter << endl;
	cout << endl;
}


void HashTable::searchItemByCategory(string Category)
{
	int matchCounter = 0;

	vector<Facility>::iterator iter;
	for (iter = facs.begin(); iter != facs.end(); iter++)
	{
		if (equalsIgnoreCase(iter->getCategory(), Category))
		{
			cout << iter->getFacilityID() << " | " << iter->getFacilityName() << " | " << iter->getBuildingName() << " | " << iter->getCategory() << endl;
			matchCounter++;
		}
	}

	if (matchCounter == 0)
	{
		cout << "Not found." << endl;
		cout << endl;
		return;
	}

	cout << endl;
	cout << "Matches: " << matchCounter << endl;
	cout << endl;
}


// insertion: use "Separate Chaining" technique to resolve collision problems
void HashTable::insertItem(Facility facility)
{
	int index = hash(facility.getFacilityID()); // get bucket using string hashing
	
	// maintaining the insertion order of elements
	keys.push_back(index);
	IDs.push_back(facility.getFacilityID());

	// insert a facility to the Hash Table
	facilities.at(index).push_back(facility);

	DSA_size++; // increase the counter of inserted elements

	facs.push_back(facility);
}


// deletion: removes element by the facility ID
void HashTable::deleteItem(string FacilityID)
{
	int index = hash(FacilityID);

	// remove facility from Hash Table
	vector<Facility>::iterator iter;
	for (iter = facilities.at(index).begin(); iter != facilities.at(index).end(); iter++)
	{
		if (iter->getFacilityID() == FacilityID)
		{
			facilities.at(index).erase(iter);
			DSA_size--; // decrease the counter of inserted elements
			break;
		}
	}

	// remove index from array of indices
	vector<int>::iterator itr;
	for (itr = keys.begin(); itr != keys.end(); itr++)
	{
		if (*itr == hash(FacilityID))
		{
			keys.erase(itr);
			break;
		}
	}

	// remove ID from array of facility IDs
	vector<string>::iterator it;
	for (it = IDs.begin(); it != IDs.end(); it++)
	{
		if (*it == FacilityID)
		{
			IDs.erase(it);
			break;
		}
	}
}


// string hashing function: Multiplicative String Hash Function (DJB2)
int HashTable::hash(string FacilityID)
{
	int initialValue = 5381;
	int multiplier = 33;
	int capacity = (int) facilities.size(); 

	int Hash = initialValue;
	
	char symbol;
	for (int i = 0; i < (int) FacilityID.size(); i++)
	{
		symbol = FacilityID[i]; // symbol (ASCII representation will be used to compute Hash)
		Hash = Hash * multiplier + symbol;
	}

	int index = Hash % capacity; // modulo: 101 (size of array is a prime number)

	return index;
}


// helper-function
bool HashTable::doesCategoryExist(string Category)
{
	vector<string>::iterator iter;
	for (iter = categories.begin(); iter != categories.end(); iter++)
	{
		if (equalsIgnoreCase(*iter, Category))
		{
			return true;
		}
	}

	return false;
}


void HashTable::insertToCategories(string Category)
{
	if (!doesCategoryExist(Category))
	{
		categories.push_back(Category);
	}
}


void HashTable::categoryReport()
{
	if (DSA_size == 0)
	{
		cout << "No facilities are available." << endl;
		cout << "Total: 0." << endl;
		cout << endl;
		return;
	}

	int total = DSA_size;
	double part = 100.0 / DSA_size;

	vector<string>::iterator iter;
	vector<Facility>::iterator it;

	cout << left << setw(24) << "Category" << setw(8) << "Count" << "Percentage" << endl;
	cout << string(42, '_') << endl;
	for (iter = categories.begin(); iter != categories.end(); iter++)
	{
		int matchCounter = 0;
		for (it = facs.begin(); it != facs.end(); it++)
		{
			if (equalsIgnoreCase(*iter, it->getCategory()))
			{
				matchCounter++;
			}
		}
		cout << left << setw(24) << *iter << setw(8) << matchCounter << fixed << setprecision(1) << matchCounter*part << "%" << endl;
	}

	cout << string(42, '_') << endl;
	cout << left << setw(24) << "Total " << setw(7) << total << " 100.0%" << endl;
	cout << endl;
}