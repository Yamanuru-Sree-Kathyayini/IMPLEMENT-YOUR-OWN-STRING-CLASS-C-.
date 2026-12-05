#include"header.h"
String::String()
{
	s=nullptr;
}
String::String(const char *a)
{
    int i;
    for(i=0; a[i]!='\0'; i++);
    s = new char[i+1];
    for(int j=0; j<=i; j++)
        s[j] = a[j];
}
String::String(const String &o)
{
	int i,j;
	for(i=0;o.s[i]!='\0';i++)
		s=new char[i+1];
	for(j=0;j<=i;j++)
		s[j]=o.s[j];
}
String::~String()
{
	delete []s;
}
void String::set_data()
{
    int i;
    char t[100];
    cout << "Enter string:" << endl;
    cin>>ws;
    cin.getline(t,100);
    for(i=0; t[i]!='\0'; i++);
    delete []s;
    s = new char[i+1];
    for(int j=0; j<=i; j++)
        s[j] = t[j];
}
void String::get_data()
{
    cout << s << endl;
}
String& String::operator=(const String &o)
{
    if(this != &o)
    {
        int i;
        for(i=0; o.s[i]!='\0'; i++);
        char *temp = new char[i+1];
        for(int j=0; j<=i; j++)
            temp[j] = o.s[j];
        delete []s;
        s = temp;
    }
    return *this;
}
String String::operator+(const String &o)
{
    String t;
    int i,j,k;
    for(i=0; s[i]!='\0'; i++);
    for(j=0; o.s[j]!='\0'; j++);
    delete []t.s;
    t.s = new char[i+j+1];
    for(k=0; k<i; k++)
        t.s[k] = s[k];
    for(int l=0; l<j; l++,k++)
        t.s[k] = o.s[l];
    t.s[k] = '\0';
    return t;
}

char& String::operator [](int i)
{
	return s[i];
}
bool String::operator >(String &o2)
{
	int i;
	for(i=0;s[i]&&o2.s[i];i++)
	{
		if(s[i]!=o2.s[i])
			return s[i]>o2.s[i];
	}
	return (s[i]!='\0' && o2.s[i]=='\0');
}

bool String::operator <(String &o2)
{
	int i;
	for(i=0;s[i]&&o2.s[i];i++)
	{
		if(s[i]!=o2.s[i])
			return s[i]<o2.s[i];
	}
	return (s[i]=='\0' && o2.s[i]!='\0');
}
bool String::operator >=(String &o2)
{
	int i;
	for(i=0;s[i]&&o2.s[i];i++)
	{
		if(s[i]!=o2.s[i])
			return s[i]>o2.s[i];
	}
	return (o2.s[i]=='\0');
}
bool String::operator <=(String &o2)
{
	int i;
	for(i=0;s[i]&&o2.s[i];i++)
	{
		if(s[i]!=o2.s[i])
			return s[i]<o2.s[i];
	}
	return (s[i]=='\0');
}
bool String::operator ==(String &o2)
{
	int i,j;
	for(i=0,j=0;s[i]&&o2.s[i];i++)
	{
		if(s[i]!=o2.s[i])
			return 0;
	}
	return (s[i]=='\0' && o2.s[i]=='\0');
}
bool String::operator !=(String &o2)
{
	int i,j;
	for(i=0,j=0;s[i]&&o2.s[i];i++)
	{
		if(s[i]!=o2.s[i])
			return 1;
	}
	return (s[i]!='\0' || o2.s[i]!='\0');
}
int strlen(String &o)
{
	int i;
	for(i=0;o.s[i];i++);
	return i;
}
istream& operator >>(istream &in,String &a)
{
	char t[100];int i=0,j;
	in>>t;
	while(t[i]!='\0')
		i++;
	char *p=new char[i+1];
	for(j=0;j<=i;j++)
		p[j]=t[j];
	delete []a.s;
	a.s=p;
	return in;
}
ostream& operator<<(ostream &out, String &a)
{
    out << a.s;
    return out;
}
String& strcpy(String &o1,const String &o2)
{
    int i;
    for(i=0; o2.s[i]!='\0'; i++);
    char *p = new char[i+1];
    for(int j=0; j<=i; j++)
        p[j] = o2.s[j];
    delete []o1.s;
    o1.s = p;
    return o1;
}
String& strncpy(String &o1,const String &o2,int n)
{
    int i;
    for(i=0; i<n && o2.s[i]!='\0'; i++);
    char *p = new char[i+1];
    for(int j=0; j<i; j++)
        p[j] = o2.s[j];
    p[i] = '\0';
    delete []o1.s;
    o1.s = p;
    return o1;
}
int strcmp(const String &o1,const String &o2)
{
    int i;
    for(i=0; o1.s[i] && o2.s[i]; i++)
    {
        if(o1.s[i]!=o2.s[i])
            return o1.s[i]-o2.s[i];
    }
    return o1.s[i]-o2.s[i];
}
int strncmp(const String &o1,const String &o2,int n)
{
    int i;
    for(i=0; i<n; i++)
    {
        if(o1.s[i]!=o2.s[i])
            return o1.s[i]-o2.s[i];
        if(o1.s[i]=='\0')
            return 0;
    }
    return 0;
}
String& strcat(String &o1,const String &o2)
{
    int l1,l2,i;
    for(l1=0; o1.s[l1]!='\0'; l1++);
    for(l2=0; o2.s[l2]!='\0'; l2++);
    char *t = new char[l1+l2+1];
    for(i=0; i<l1; i++)
        t[i] = o1.s[i];
    for(i=0; i<=l2; i++)
        t[l1+i] = o2.s[i];
    delete []o1.s;
    o1.s = t;
    return o1;
}
String& strncat(String &o1,const String &o2,int n)
{
    int l1,l2,i;
    for(l1=0; o1.s[l1]!='\0'; l1++);
    for(l2=0; o2.s[l2]!='\0'; l2++);
    if(n>l2)
        n=l2;
    char *t = new char[l1+n+1];
    for(i=0; i<l1; i++)
        t[i] = o1.s[i];
    for(i=0; i<n; i++)
        t[l1+i] = o2.s[i];
    t[l1+n] = '\0';
    delete []o1.s;
    o1.s = t;
    return o1;
}

String& strrev(String& o)
{
	int i,l,j;
	char t;
	for(l=0;o.s[l]!='\0';l++);
	for(i=0,j=l-1;i<j;i++,j--)
	{
		t=o.s[i];
		o.s[i]=o.s[j];
		o.s[j]=t;
	}
	return o;
}
String& strupr(String& o)
{
	int i;
	for(i=0;o.s[i]!='\0';i++)
	{
		if(o.s[i]>='a' && o.s[i]<='z')
			o.s[i]^=32;
	}
	return o;
}
String& strlwr(String& o)
{
	int i;
	for(i=0;o.s[i]!='\0';i++)
	{
		if(o.s[i]>='A' && o.s[i]<='Z')
			o.s[i]^=32;
	}
	return o;
}
char* strchr(String& o,char ch)
{
	int i;
	for(i=0;o.s[i]!='\0';i++)
	{
		if(o.s[i]==ch)
			return &o.s[i];
	}
	return 0;
}
char* strrchr(String& o,char ch)
{
	int i;
	char *r=0;
	for(i=0;o.s[i]!='\0';i++)
	{
		if(o.s[i]==ch)
			r=&o.s[i];
	}
	return r;
}
char* strstr(String &o,const char *sub)
{
    int i,j;
    if(sub[0]=='\0')
        return o.s;
    for(i=0; o.s[i]!='\0'; i++)
    {
        for(j=0; sub[j]!='\0' &&
             o.s[i+j]==sub[j]; j++);
        if(sub[j]=='\0')
            return &o.s[i];
    }
    return 0;
}
