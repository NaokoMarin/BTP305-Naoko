#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <iomanip>
#include <cstring>
#include <string>
#include "FoodOrder.h"


using namespace std;

double g_taxrate = 0;


double g_dailydiscount = 0;

namespace seneca {

    void FoodOrder::read(std::istream& is) {
        if (is) {
            is.getline(m_name, 10, ',');

            if (m_desc)
                delete[] m_desc;

            string buffer;
            getline(is, buffer, ',');

            m_desc = new char[buffer.length() + 1];
            strcpy(m_desc, buffer.c_str());

            is >> m_price;
            char tmp{ 'N' };
            is.ignore();
            is >> tmp;
            tmp == 'N' ? m_dailySpecial = false : m_dailySpecial = true;
        }
    }

    //          std::string name, desc, priceStr, dailySpecial;
    //          std::getline(in, name, ',');
    //          std::getline(in, desc, ',');
    //          std::getline(in, priceStr, ',');
    //          std::getline(in, dailySpecial, '\n');

    //          std::strncpy(m_name, name.c_str(), 10);
    //          m_name[10] = '\0';

    //          delete[] m_desc;
    //          m_desc = new char[desc.size() + 1];
    //          std::strcpy(m_desc, desc.c_str());

    //          m_price = std::stod(priceStr);//changes to double

    //        m_dailySpecial= !dailySpecial.empty() && (dailySpecial[0]=='Y' || dailySpecial[0] == 'y')
    //            if (dailySpecial == 'Y') {
    //              dailySpecial = true;
    //              return true;
    //         
    //          }
    //            else if (dailySpecial == 'N' || dailySpecial == 'n') {
    //              dailySpecial = false;
    //              return false;
    //          }
          //}


    void FoodOrder::display() const { //koko!

        static size_t numOrders = 0;
        cout << left << setw(2) << ++numOrders << ". ";
        if (m_name[0]) {
            double priceTaxed = m_price + (m_price * g_taxrate);
            cout << setw(10) << m_name << "|"
                << setw(25) << m_desc << "|"
                << fixed << setw(12) << setprecision(2) << priceTaxed << "|";
            if (m_dailySpecial)
                cout << right << setprecision(2) << setw(13) << priceTaxed - g_dailydiscount;
        }
        else 
            cout << "No Order";
         cout << endl;    
    }
     
   
    FoodOrder::~FoodOrder() { //1. destructor
        delete[] m_desc;
    }

    FoodOrder::FoodOrder(const FoodOrder& other) { //2. copy constructor
        *this = other;

    }

    FoodOrder& FoodOrder::operator=(const FoodOrder& other) { //3. copy assignment operator
            if (this != &other) {
                delete[] m_desc;
                m_desc = nullptr;

                // Shallow copy
                strcpy(m_name, other.m_name);
                m_price = other.m_price;
                m_dailySpecial = other.m_dailySpecial;

                // Deep Copy
                if (other.m_desc) {
                    m_desc = new char[strlen(other.m_desc) + 1];
                    strcpy(m_desc, other.m_desc);
                }
            }
            return *this;
        }
    }

    //FoodOrder(const FoodOrder&& other) { //4. move constructor
    //    if (other.m_desc) {
    //        m_desc = other.m_desc
    //        other.m_desc = nullptr;
    //    }
    //    else {
    //        m_desc = nullptr;
    //    }
    //}

    //FoodOrder& operator=(const FoodOrder&& other) { //5. move assignment operator
    //    if (this != &other) {
    //        delete[] m_desc;
    //        if (other.m_desc) {
    //            m_desc = other.m_desc
    //            other.m_desc= nullptr;
    //        }
    //        else {
    //            m_desc = nullptr;
    //        }
    //    }
    //    return *this;
    //}








