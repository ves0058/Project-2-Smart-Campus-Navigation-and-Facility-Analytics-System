#ifndef HASH_TABLE_H
#define HASH_TABLE_H


#include "Facility.h"
#include <string>
#include <vector>
#include <iomanip>
using namespace std;


class HashTable
{
	private:
		// dynamic-array: initial capacity is set in constructor parameter
<<<<<<< HEAD
		vector<vector<Facility>> facilities{101}; // use prime number 101 as a capacity to distribute the elements evenly
		
=======
	 // use prime number 101 as a capacity to distribute the elements evenly
		//vector<vector<Facility> > facilities = vector<vector<Facility> >(101);
>>>>>>> 6745eac (updated files and final output)
		int DSA_size = 0; // number of facilities in hash table

		int collisions = 0; // number of collisions encountered during loading for accepted insertions

		vector<int> keys; // keys in input order: orderbucket indices
		vector<string> IDs; // IDs in input order: facility IDs

		vector<Facility> facs; // all faclities stored in file order

		vector<string> categories;
	public:
		// functions/methods
		bool equalsIgnoreCase(string s1, string s2);
		int getNumberOfCollisions();
		int getCapacity();
		int getSize();
		void viewAllFacilities(); // uses vector of keys to print all data in the input order
		bool isDuplicate(string FacilityID);
		void countCollisions(string FacilityID);

		// 3 main methods of a Hash Table: search, delete, and insert
		void searchItemByID(string FacilityID);
		void searchItemByName(string FacilityName);
		void searchItemByCategory(string Category);

		void insertItem(Facility facility);
		void deleteItem(string FacilityID);
		
		// hash-function: Multiplicative String Hash Function (DJB2)
		int hash(string FacilityID);

		// helper-function
		bool doesCategoryExist(string Category);
		void insertToCategories(string Category);

		// Category report
		void categoryReport();
};


#endif