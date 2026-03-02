#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
void billing(string arr[], string meal)
{
	int i = 0;
	while (arr[i] != "") {
		i++;
	}
	if (i != 0)
	{
		arr[i] = "\n"; i++;
	}
	arr[i] = meal;
}
int main()
{
	int choice1, choice2, choice3, choice4, choice5, choice6;
	string arr[11];
	int bill = 0;
	do {
		cout << "Welcome To Mcdonald's" << endl;
		cout << "How May I Help You " << endl;
		cout << "Press 1 To Place Your Order" << endl;
		cout << "Enter Your Choice" << endl;
		cin >> choice1;
	} while (choice1 != 1);
	system("cls");
	if (choice1 == 1)
	{

		do
		{
			cout << "What Do You Want To Order " << endl;
			cout << "Burger" << endl;
			cout << "Pizza" << endl;
			cout << "Coffee" << endl;
			cout << "Drink" << endl;
			cout << "Now Press 1 To Order Burger" << endl;
			cout << "Press 2 To Order Pizza" << endl;
			cout << "Press 3 To Order Coffee" << endl;
			cout << "Press 4 To Order Drink" << endl;
			cout << "Press 5 To Pay Bill" << endl;
			cout << "Enter Your Choice" << endl;
			cin >> choice2;
			system("cls");
			switch (choice2)
			{
			case 1:
				cout << "Which Burger Do You Want To Order" << endl;
				cout << "Burgers" << setw(27) << "Prices" << endl;
				cout << "Chicken Burger" << setw(19) << "300" << endl;
				cout << "Zinger Burger" << setw(20) << "400" << endl;
				cout << "Zinger Cheese Burger" << setw(13) << "500" << endl;
				do
				{
					cout << "Press 1 To Order Chicken Burger" << endl;
					cout << "Press 2 To Order Zinger Burger" << endl;
					cout << "Press 3 To Order Zinger Cheese Burger" << endl;
					cout << "Press 4 To Go Back To Menu" << endl;
					cout << "Enter Your choice" << endl;
					cin >> choice3;
					system("cls");
					switch (choice3)
					{
					case 1:
						billing(arr, "Chicken Burger 300");
						bill = bill + 300;
						break;
					case 2:
						billing(arr, "Zinger Burger 400");
						bill = bill + 400;
						break;
					case 3:
						billing(arr, "Zinger Cheese Burger 500");
						bill = bill + 500;
						break;
					case 4:
						break;
					default:
						cout << "Thanks For Your Order" << endl;
						break;
					}
				} while (choice3 != 4); break;
			case 2:
				cout << "Which Pizza Do You Want To Order" << endl;
				cout << "Pizza" << setw(29) << "Prices" << endl;
				cout << "Creamy Peri Peri Small" << setw(11) << " 1000" << endl;
				cout << "Creamy Peri Peri Medium" << setw(10) << "1500" << endl;
				cout << "Creamy Peri Peri Large" << setw(11) << "2000" << endl;
				do
				{
					cout << "Press 1 To Order Creamy Peri Peri Small" << endl;
					cout << "Press 2 To Order Creamy Peri Peri Medium" << endl;
					cout << "Press 3 To Order Creamy Peri Peri Large" << endl;
					cout << "Press 4 To To Go Back To Menu" << endl;
					cout << "Enter Your choice" << endl;
					cin >> choice4;
					system("cls");
					switch (choice4)
					{
					case 1:
						billing(arr, "Creamy Peri Peri Small 1000");
						bill = bill + 1000;
						break;
					case 2:
						billing(arr, "Creamy Peri Peri Medium 1500");
						bill = bill + 1500;
						break;
					case 3:
						billing(arr, "Creamy Peri Peri Large 2000");
						bill = bill + 2000;
						break;
					case 4:
						break;
					default:
						cout << "Thanks For Your Order" << endl;
						break;
					}
				} while (choice4 != 4); break;
			case 3:
				cout << "Which Coffee Do You Want To Order" << endl;
				cout << "Coffee" << setw(28) << "Prices" << endl;
				cout << "Black Coffee" << setw(21) << "500" << endl;
				cout << "Cappuccino" << setw(23) << "700" << endl;
				do
				{
					cout << "Press 1 To Order Black Coffee" << endl;
					cout << "Press 2 To Order Cappuccino" << endl;
					cout << "Press 3 To Go Back To Menu" << endl;
					cout << "Enter Your Choice" << endl;
					cin >> choice5;
					system("cls");
					switch (choice5)
					{
					case 1:
						billing(arr, "Black Coffee 500");
						bill = bill + 500;
						break;
					case 2:
						billing(arr, "Cappuccino 700");
						bill = bill + 700;
						break;
					case 3:
						break;
					default:
						cout << "Thanks For Your Order" << endl;
						break;
					}
				} while (choice5 != 3); break;
			case 4:
				cout << "Which Drink Do You Want To Order" << endl;
				cout << "Drinks" << setw(28) << "Prices" << endl;
				cout << "Pepsi 1.5 litre" << setw(18) << "130" << endl;
				cout << "Coca Cola 1.5 litre" << setw(14) << "140" << endl;
				cout << "Sprite 1.5 litre" << setw(17) << "150" << endl;
				do
				{
					cout << "Press 1 To Order Pepsi 1.5 litre" << endl;
					cout << "Press 2 To Order Coca Cola 1.5 litre" << endl;
					cout << "Press 3 To Order Sprite 1.5 litre" << endl;
					cout << "Press 4 To Go Back To Menu" << endl;
					cout << "Enter Your Choice" << endl;
					cin >> choice6;
					system("cls");
					switch (choice6)
					{
					case 1:
						billing(arr, "Pepsi 1.5 litre 130");
						bill = bill + 130;
						break;
					case 2:
						billing(arr, "Coca Cola 1.5 litre 140");
						bill = bill + 140;
						break;
					case 3:
						billing(arr, "Sprite 150");
						bill = bill + 150;
						break;
					case 4:
						break;
					default:
						cout << "Invalid Choice" << endl;
						break;
					}
				} while (choice6 != 4);
			case 5:
				cout << "Your Bill\n\n";
				for (int i = 0; arr[i] != ""; i++)
				{
					cout << arr[i];
				}
				cout << "\n\n.......................................................\n";
				cout << "total =" << bill << endl;
				cout << "Thanks For Coming Here" << endl;
				break;
			default:
				cout << "Thanks For Your Order " << endl;
				break;
			}
		} while (choice2 != 5);
	}
}