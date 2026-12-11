#include<iostream>
using namespace std;

class Book 
{
	public:
	int book_id;
	string book_name;
	string book_author_name;
	Book(int b_id,string b_name,string b_author_name)
	{
	book_id=b_id;
	book_name=b_name;
	book_author_name=b_author_name;
	}

	Book(Book&b)
	{
	book_id=b.book_id;
	book_name=b.book_name;
	book_author_name=b.book_author_name;
	}

	void display(){
	cout<<"the book id is :"<<book_id;
	cout<<"the book name is :"<<book_name;
	cout<<"the book author name is:"<<book_author_name;
	}
};

int main()
{
Book b1 {22,"abc","xyz"};
Book b2 (b2);
b1.display();
b2.display();

return 0;
}
