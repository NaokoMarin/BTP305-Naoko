#ifndef SENECA_FOODORDER_H
#define SENECA_FOODORDER_H

#include <iostream>//?

extern double g_taxrate;
extern double g_dailydiscount;

namespace seneca {
	class FoodOrder {
		char m_name[10]{}; //why not 11 ?
		char* m_desc{}; //ruel of 5
		double m_price{};
		bool m_dailySpecial{};
	public:
		
		void read(std::istream& is);
		void display() const;

		FoodOrder() {};
		FoodOrder(const FoodOrder& other);
		FoodOrder& operator=(const FoodOrder& other);
		/*FoodOrder(const FoodOrder&& other);
		FoodOrder& operator=(const FoodOrder&& other);*/
		~FoodOrder();
		
	};
}


#endif // !FOODORDER_H
