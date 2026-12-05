#include "header.h"
int main()
{
	int n;
	String s1,s2,s3;
	s1.set_data();
	s2.set_data();
	cout<<"Copy Constructor:"<<endl;
	String s4(s2);
	s4.get_data();
	cout<<"Assignment operator:"<<endl;
	s3=s1;
	s3.get_data();
	cout<<"Addition operator:"<<endl;
	String s5;
	s5=s1+s2;
	s5.get_data();
	cout<<"Subscript Operator"<<endl;
	int idx;
	cout<<"Enter index:"<<endl;
	cin>>idx;
	cout<<"Character at index "<<idx<<":"<<s1[idx]<< endl;
	cout<<"....................................."<<endl;
	cout<<"Comparision operators:"<<endl;
	cout<<"== operator"<<endl;
	if(s1==s2)
		cout<<"(== op)Equal"<<endl;
	else
		cout<<"(== op)Not equal"<<endl;
	cout<<"!= operator"<<endl;
	if(s1!=s2)
		cout<<"(!= op)Not equal"<<endl;
	else
		cout<<"(!=op)Equal"<<endl;
	cout<<">= operator"<<endl;
	if(s1>=s2)
		cout<<"(>= op)greater"<<endl;
	else
		cout<<"(>= op)smaller"<<endl;
	cout<<"<= operator"<<endl;
	if(s1<=s2)
		cout<<"(<= op)smaller"<<endl;
	else
		cout<<"(<= op)greater"<<endl;
	cout<<"> operator"<<endl;
	if(s1<s2)
		cout<<"(< op)smaller"<<endl;
	else
		cout<<"(< op)greater"<<endl;
	cout<<"< operator"<<endl;
	if(s1>s2)
		cout<<"(> op)greater"<<endl;
	else
		cout<<"(> op)smaller"<<endl;

	cout<<"**String Functions**"<<endl;

	cout<<"----strlen() Funtion----"<<endl;
	cout<<"Length of s1 object string is:"<<endl;
	cout<<strlen(s1)<<endl;

	cout<<"----strrev() Function----"<<endl;
	cout<<"Reverse of object s1 is:"<<endl;
	strrev(s1);
	s1.get_data();

	cout<<"----strlwr() Function----"<<endl;
	String s6;
	s6.set_data();
	strlwr(s6);
	s6.get_data();

	cout<<"----strupr() Function----"<<endl;
	String s7;
	s7.set_data();
	strupr(s7);
	s7.get_data();

	cout<<"----strcmp() Function----"<<endl;
	int r;
	String s8,s9;
	s8.set_data();
	s9.set_data();
	r=strcmp(s9,s8);
	if(r==0)
		cout<<"equal"<<endl;
	else if(r>0)
		cout<<"string1 is greater than string2"<<endl;
	else
		cout<<"string2 is smaller than string2"<<endl;
	cout<<"----strncmp() Function----"<<endl;
	s8.set_data();
	s9.set_data();
	cout<<"enter how many letter to compare:"<<endl;
	cin>>n;
	r=strncmp(s9,s8,n);
	if(r==0)
		cout<<"equal"<<endl;
	else if(r>0)
		cout<<"string1 is greater than string2"<<endl;
	else
		cout<<"string2 is smaller than string2"<<endl;
	cout<<"----strchr() Function----"<<endl;
	char ch;
	String s10;
	s10.set_data();
	cout<<"Enter character to search:"<<endl;
	cin>>ch;
	if(strchr(s10,ch))
		cout<<"character is present"<<endl;
	else
		cout<<"not present"<<endl;
	cout<<"----strrchr() Function----"<<endl;
	String s11;
	s11.set_data();
	cout<<"Enter character to search:"<<endl;
	cin>>ch;
	if(strrchr(s11,ch))
		cout<<"character is present"<<endl;
	else
		cout<<"not present"<<endl;
	cout<<"----strstr() Function----"<<endl;
	char sub[20];
	String s12;
	s12.set_data();
	cout<<"Enter sub string to search:"<<endl;
	cin>>sub;
	if(strstr(s12,sub))
		cout<<"Substring is present"<<endl;
	else
		cout<<"not present"<<endl;
	cout<<"----strcat() Function----"<<endl;
	String s13,s14;
	s13.set_data();
	s14.set_data();
	strcat(s13,s14);
	s13.get_data();
	cout<<"----strncat() Function----"<<endl;
	String s15,s16;
	s15.set_data();
	s16.set_data();
	cout<<"enter how many letter to concatenate:"<<endl;
	cin>>n;
	strncat(s15,s16,n);
	s15.get_data();
	cout<<"----strcpy() Function----"<<endl;
	String s17,s18;
	s18.set_data();
	strcpy(s17,s18);
	s17.get_data();
	cout<<"----strncpy() Function----"<<endl;
	String s19,s20;
	s20.set_data();
	cout<<"enter how many letter to copy:"<<endl;
	cin>>n;
	strncpy(s19,s20,n);
	s19.get_data();
}
