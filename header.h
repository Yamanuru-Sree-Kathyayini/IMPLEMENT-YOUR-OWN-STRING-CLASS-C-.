#include<iostream>
using namespace std;
class String
{
	char *s;
	public:
	String();
	void set_data();
	void get_data();
	String(const char *);
	String(const String &obj);
	String& operator =(const String &);
	String operator +(const String &);
	char& operator [](int i);
        bool operator >( String &);
	bool operator <(String &);
	bool operator >=(String &);
	bool operator <=(String &);
	bool operator ==(String &);
	bool operator !=(String &);
	friend istream& operator >>(istream &,String &);
	friend ostream& operator <<(ostream &,String &);
	friend String& strcpy(String &,const String &); 
	friend String& strncpy(String &,const String &,int n); 
	friend int strcmp(const String &,const String &); 
	friend int strncmp(const String &,const String &,int);
	friend String& strcat(String &,const String &); 
	friend String& strncat(String &,const String &,int ); 
	friend String& strrev(String &); 
	friend String& strupr(String &); 
	friend String& strlwr(String &); 
	friend char* strchr(String &,char); 
	friend char* strrchr(String &,char); 
	friend char* strstr(String &,const char *);
	friend int strlen(String &); 
	~String();
};
