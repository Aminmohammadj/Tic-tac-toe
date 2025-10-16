#include <iostream>
#include <string>
using namespace std;
void print();
void ent(string s);
void Hard();
void Medium();
void Easy();
string a[9]={"1","2","3","4","5","6","7","8","9"};
string s1="X",s;
int ow=0,xw=0;
char c = 194,c1 = 218,c2 = 191,c3 = 197,c4 = 195,c5 = 180,c6 = 192,c7 = 193,c8 = 217;
//1-Ba Enter Bazi ro edame bede 2-halat 2 nafare ra ezafe kon
main()
{
	/*
	for(int i=0;i<256;i++,c++)
	    cout << i << " = " << c << "\n\n";
	*/  
	int i=0;
	start:
	string e;
	cout << "\n\t\t\tHalat Bazi Ra Entekhab Konid :\n\t\t\t1-Easy\n\t\t\t2-Medium\n\t\t\t3-Hard\n\t\t\t4-Khoroj\n";
	cin >> e;
	switch(stoi(e))
	{
		case 1 : {system("cls"); Easy();   break;}
		case 2 : {system("cls"); Medium(); break;}
		case 3 : {system("cls"); Hard();   break;}
		case 4 : exit(0);
		default: system("cls"); goto start;
	}
	
	
}
void Hard(){
	while(1){
		while(1){ 
		   	cout << "\n------------------GAME Tic Tac Toe (;------------------\n";
		    cout << "\n2 Bazikon darim 1-X 2-O \n";
		    cout << "\n\t\t     X = " << xw << "   O = " << ow << endl;
		   print(); cout << c1 << "-----" << c << "-----" << c << "-----" << c2 <<endl;
		   print();	cout << "|  " << a[0] << "  |  " << a[1] << "  |  " << a[2] << "  | " << endl;
		   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
		   print();	cout << "|  " << a[3] << "  |  " << a[4] << "  |  " << a[5] << "  | " << endl;
		   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
		   print();	cout << "|  " << a[6] << "  |  " << a[7] << "  |  " << a[8] << "  | " << endl;
		   print();	cout << c6 << "-----" << c7 << "-----" << c7 << "-----" << c8 << endl;		
	
		    if(a[3] == "X" && a[4] == "X" && a[5] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[6] == "X" && a[7] == "X" && a[8] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[0] == "X" && a[4] == "X" && a[8] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[2] == "X" && a[4] == "X" && a[6] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[1] == "X" && a[4] == "X" && a[7] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[0] == "X" && a[3] == "X" && a[6] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}else if(a[2]== "X" && a[5] == "X" && a[8] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[0]== "O" && a[1]== "O" && a[2] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[3] == "O" && a[4] == "O" && a[5] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[6] == "X" && a[7] == "X" && a[8] == "X"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[6]== "O" && a[7] == "O" && a[8] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[0] == "O" && a[4] == "O" && a[8] == "O"){
				cout << "O barande shod:)";
				break;
			}
			else if(a[2] == "O" && a[4] == "O" && a[6] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[1] == "O" && a[4] == "O" && a[7] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[0] == "O" && a[3] == "O" && a[6] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[2] == "O" && a[5] == "O" && a[8] == "O"){
				cout << "O barande shod:)";
				break;
			}
			cout << "Bazikon X (1...9) vared konid: ";
			start:
			cin >> s;
			
			if(a[0] == s && a[0] == "1")
			   ent(s);
			else if(a[1] == s && a[1] == "2")
			        ent(s);
			else if(a[2] == s && a[2] == "3")
			        ent(s);
			else if(a[3] == s && a[3] == "4")
			        ent(s);
			else if(a[4] == s && a[4] == "5")
			        ent(s);
			else if(a[5] == s && a[5] == "6")
			        ent(s);
			else if(a[6] == s && a[6] == "7")
			        ent(s);
			else if(a[7] == s && a[7] == "8")
			        ent(s);
			else if(a[8] == s && a[8] == "9")
			        ent(s);
			else goto start;
	
			    
			    if(a[1] == "X" && a[7] == "X" && a[4] == "5")
				   a[4] = "O";
				else if(a[6] == "X" && a[4] == "X" && a[2] == "3")
				   a[2] = "O"; 
				else if(a[2] == "X" && a[8] == "X" && a[5] == "6")
				   a[5] = "O"; 
				else if(a[8] == "X" && a[6] == "X" && a[7] == "8")
				   a[7] = "O"; 
				else if(a[0] == "X" && a[6] == "X" && a[3] == "4")
				   a[3] = "O";
			    else if(a[3] == "X" && a[5] == "X" && a[4] == "5")
				   a[4] = "O";
			    else if(a[2] == "X" && a[6] == "X" && a[4] == "5")
				   a[4] = "O";
			    else if(a[0] == "X" && a[8] == "X" && a[4] == "5")
				   a[4] = "O";
			    else if(a[0] == "X" && a[4] == "X" && a[8] == "9")
			       a[8] = "O";
				else if(a[0] == "X" && a[1] == "X" && a[2] == "3")
				   a[2] = "O";
				else if(a[1] == "X" && a[4] == "X" && a[7] == "8")
				   a[7] = "O"; 
				else if(a[2] == "X" && a[1] == "X" && a[0] == "1")
				   a[0] = "O";
				else if(a[2] == "X" && a[4] == "X" && a[6] == "7")
				   a[6] = "O";
				else if(a[0] == "X" && a[4] == "X" && a[8] == "9")
				   a[8] = "O"; 
				else if(a[3] == "X" && a[6] == "X" && a[0] == "1")
				   a[0] = "O";
				else if(a[3] == "X" && a[4] == "X" && a[5] == "6")
				   a[5] = "O";
				else if(a[5] == "X" && a[8] == "X" && a[2] == "3")
				   a[2] = "O";
				else if(a[4] == "X" && a[5] == "X" && a[3] == "4")
				   a[3] = "O";
				else if(a[8] == "X" && a[4] == "X" && a[0] == "1")
				   a[0] = "O";
				else if(a[8] == "X" && a[5] == "X" && a[2] == "3")
				   a[2] = "O";
				else if(a[5] == "X" && a[4] == "X" && a[3] == "4")
				   a[3] = "O";
				else if(a[0] == "X" && a[3] == "X" && a[6] == "7")
				   a[6] = "O";
				
				else if(a[0] == "1") a[0] = "O";
				else if(a[1] == "2") a[1] = "O";
				else if(a[2] == "3") a[2] = "O";
				else if(a[3] == "4") a[3] = "O";
				else if(a[4] == "5") a[4] = "O";
				else if(a[5] == "6") a[5] = "O";
				else if(a[6] == "7") a[6] = "O";
				else if(a[7] == "8") a[7] = "O";
				else if(a[8] == "9") a[8] = "O";
				
				if(a[0] != "1" && a[1] != "2" && a[2] != "3" && a[3] != "4" && a[4] != "5"
				 && a[5] != "6" && a[6] != "7" && a[7] != "8" && a[8] != "9"){
				 	print();
				 cout << "\nBazi barande nadarad ! :)\n";
				   break;
				 }
				   
				system("cls");
			}
		
	   cout << endl;
	   print(); cout << c1 << "-----" << c << "-----" << c << "-----" << c2 <<endl;
	   print();	cout << "|  " << a[0] << "  |  " << a[1] << "  |  " << a[2] << "  | " << endl;
	   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
	   print();	cout << "|  " << a[3] << "  |  " << a[4] << "  |  " << a[5] << "  | " << endl;
	   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
	   print();	cout << "|  " << a[6] << "  |  " << a[7] << "  |  " << a[8] << "  | " << endl;
	   print();	cout << c6 << "-----" << c7 << "-----" << c7 << "-----" << c8 << endl;
   
       string an;
       cout << "\n\nAya Dost Darid be bazi Edame Dahid (a=Are , n=Na)\n";
       cin >> an;
       if(an == "a"){
	    
	       a[0]="1",a[1]="2",a[2]="3",a[3]="4",a[4]="5",a[5]="6",a[6]="7",a[7]="8",a[8]="9";
       	system("cls");
	   }
	   else exit(0);
    }
}
void Medium(){
		while(1){
		while(1){ 
		   	cout << "\n------------------GAME Tic Tac Toe (;------------------\n";
		    cout << "\n2 Bazikon darim 1-X 2-O \n";
		    cout << "\n\t\t     X = " << xw << "   O = " << ow << endl;
		   print(); cout << c1 << "-----" << c << "-----" << c << "-----" << c2 <<endl;
		   print();	cout << "|  " << a[0] << "  |  " << a[1] << "  |  " << a[2] << "  | " << endl;
		   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
		   print();	cout << "|  " << a[3] << "  |  " << a[4] << "  |  " << a[5] << "  | " << endl;
		   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
		   print();	cout << "|  " << a[6] << "  |  " << a[7] << "  |  " << a[8] << "  | " << endl;
		   print();	cout << c6 << "-----" << c7 << "-----" << c7 << "-----" << c8 << endl;		
	
		    if(a[3] == "X" && a[4] == "X" && a[5] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[6] == "X" && a[7] == "X" && a[8] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[0] == "X" && a[4] == "X" && a[8] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[2] == "X" && a[4] == "X" && a[6] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[1] == "X" && a[4] == "X" && a[7] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[0] == "X" && a[3] == "X" && a[6] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}else if(a[2]== "X" && a[5] == "X" && a[8] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[0]== "O" && a[1]== "O" && a[2] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[3] == "O" && a[4] == "O" && a[5] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[6] == "X" && a[7] == "X" && a[8] == "X"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[6]== "O" && a[7] == "O" && a[8] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[0] == "O" && a[4] == "O" && a[8] == "O"){
				cout << "O barande shod:)";
				break;
			}
			else if(a[2] == "O" && a[4] == "O" && a[6] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[1] == "O" && a[4] == "O" && a[7] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[0] == "O" && a[3] == "O" && a[6] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[2] == "O" && a[5] == "O" && a[8] == "O"){
				cout << "O barande shod:)";
				break;
			}
			cout << "Bazikon X (1...9) vared konid: ";
			start:
			cin >> s;
			
			if(a[0] == s && a[0] == "1")
			   ent(s);
			else if(a[1] == s && a[1] == "2")
			        ent(s);
			else if(a[2] == s && a[2] == "3")
			        ent(s);
			else if(a[3] == s && a[3] == "4")
			        ent(s);
			else if(a[4] == s && a[4] == "5")
			        ent(s);
			else if(a[5] == s && a[5] == "6")
			        ent(s);
			else if(a[6] == s && a[6] == "7")
			        ent(s);
			else if(a[7] == s && a[7] == "8")
			        ent(s);
			else if(a[8] == s && a[8] == "9")
			        ent(s);
			else goto start;
	
			    
			    if(a[1] == "X" && a[7] == "X" && a[4] == "5")
				   a[4] = "O";
				//else if(a[2] == "X" && a[8] == "X" && a[5] == "6")
				   //a[5] = "O"; 
				else if(a[8] == "X" && a[6] == "X" && a[7] == "8")
				   a[7] = "O"; 
				//else if(a[0] == "X" && a[6] == "X" && a[3] == "4")
				   //a[3] = "O";
			    else if(a[3] == "X" && a[5] == "X" && a[4] == "5")
				   a[4] = "O";
			    //else if(a[2] == "X" && a[6] == "X" && a[4] == "5")
				   //a[4] = "O";
			    else if(a[0] == "X" && a[8] == "X" && a[4] == "5")
				   a[4] = "O";
			    //else if(a[0] == "X" && a[4] == "X" && a[8] == "9")
			       //a[8] = "O";
				else if(a[0] == "X" && a[1] == "X" && a[2] == "3")
				   a[2] = "O";
				//else if(a[1] == "X" && a[4] == "X" && a[7] == "8")
				   //a[7] = "O"; 
				else if(a[2] == "X" && a[1] == "X" && a[0] == "1")
				   a[0] = "O";
				//else if(a[2] == "X" && a[4] == "X" && a[6] == "7")
				   //a[6] = "O";
				else if(a[0] == "X" && a[4] == "X" && a[8] == "9")
				   a[8] = "O"; 
				//else if(a[3] == "X" && a[6] == "X" && a[0] == "1")
				   //a[0] = "O";
				else if(a[3] == "X" && a[4] == "X" && a[5] == "6")
				   a[5] = "O";
				//else if(a[5] == "X" && a[8] == "X" && a[2] == "3")
				   //a[2] = "O";
				else if(a[4] == "X" && a[5] == "X" && a[3] == "4")
				   a[3] = "O";
				//else if(a[8] == "X" && a[4] == "X" && a[0] == "1")
				   //a[0] = "O";
				else if(a[8] == "X" && a[5] == "X" && a[2] == "3")
				   a[2] = "O";
				//else if(a[5] == "X" && a[4] == "X" && a[3] == "4")
				   //a[3] = "O";
				else if(a[0] == "X" && a[3] == "X" && a[6] == "7")
				   a[6] = "O";
				
				else if(a[0] == "1") a[0] = "O";
				else if(a[1] == "2") a[1] = "O";
				else if(a[2] == "3") a[2] = "O";
				else if(a[3] == "4") a[3] = "O";
				else if(a[4] == "5") a[4] = "O";
				else if(a[5] == "6") a[5] = "O";
				else if(a[6] == "7") a[6] = "O";
				else if(a[7] == "8") a[7] = "O";
				else if(a[8] == "9") a[8] = "O";
				
				if(a[0] != "1" && a[1] != "2" && a[2] != "3" && a[3] != "4" && a[4] != "5"
				 && a[5] != "6" && a[6] != "7" && a[7] != "8" && a[8] != "9"){
				 	print();
				 cout << "\nBazi barande nadarad ! :)\n";
				   break;
				 }
				   
				system("cls");
			}
		
	   cout << endl;
	   print(); cout << c1 << "-----" << c << "-----" << c << "-----" << c2 <<endl;
	   print();	cout << "|  " << a[0] << "  |  " << a[1] << "  |  " << a[2] << "  | " << endl;
	   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
	   print();	cout << "|  " << a[3] << "  |  " << a[4] << "  |  " << a[5] << "  | " << endl;
	   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
	   print();	cout << "|  " << a[6] << "  |  " << a[7] << "  |  " << a[8] << "  | " << endl;
	   print();	cout << c6 << "-----" << c7 << "-----" << c7 << "-----" << c8 << endl;
   
       string an;
       cout << "\n\nAya Dost Darid be bazi Edame Dahid (a=Are , n=Na)\n";
       cin >> an;
       if(an == "a"){
	    
	       a[0]="1",a[1]="2",a[2]="3",a[3]="4",a[4]="5",a[5]="6",a[6]="7",a[7]="8",a[8]="9";
       	system("cls");
	   }
	   else exit(0);
    }
}
void Easy(){
	while(1){
		while(1){ 
		   	cout << "\n------------------GAME Tic Tac Toe (;------------------\n";
		    cout << "\n2 Bazikon darim 1-X 2-O \n";
		    cout << "\n\t\t     X = " << xw << "   O = " << ow << endl;
		   print(); cout << c1 << "-----" << c << "-----" << c << "-----" << c2 <<endl;
		   print();	cout << "|  " << a[0] << "  |  " << a[1] << "  |  " << a[2] << "  | " << endl;
		   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
		   print();	cout << "|  " << a[3] << "  |  " << a[4] << "  |  " << a[5] << "  | " << endl;
		   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
		   print();	cout << "|  " << a[6] << "  |  " << a[7] << "  |  " << a[8] << "  | " << endl;
		   print();	cout << c6 << "-----" << c7 << "-----" << c7 << "-----" << c8 << endl;		
	
		    if(a[3] == "X" && a[4] == "X" && a[5] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[6] == "X" && a[7] == "X" && a[8] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[0] == "X" && a[4] == "X" && a[8] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[2] == "X" && a[4] == "X" && a[6] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[1] == "X" && a[4] == "X" && a[7] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[0] == "X" && a[3] == "X" && a[6] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}else if(a[2]== "X" && a[5] == "X" && a[8] == "X"){
			   cout << "X barande shod:)";
			   ++xw;
			  break;
			}
			else if(a[0]== "O" && a[1]== "O" && a[2] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[3] == "O" && a[4] == "O" && a[5] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[6] == "X" && a[7] == "X" && a[8] == "X"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[6]== "O" && a[7] == "O" && a[8] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[0] == "O" && a[4] == "O" && a[8] == "O"){
				cout << "O barande shod:)";
				break;
			}
			else if(a[2] == "O" && a[4] == "O" && a[6] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[1] == "O" && a[4] == "O" && a[7] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[0] == "O" && a[3] == "O" && a[6] == "O"){
				cout << "O barande shod:)";
				++ow;
				break;
			}
			else if(a[2] == "O" && a[5] == "O" && a[8] == "O"){
				cout << "O barande shod:)";
				break;
			}
			cout << "Bazikon X (1...9) vared konid: ";
			start:
			cin >> s;
			
			if(a[0] == s && a[0] == "1")
			   ent(s);
			else if(a[1] == s && a[1] == "2")
			        ent(s);
			else if(a[2] == s && a[2] == "3")
			        ent(s);
			else if(a[3] == s && a[3] == "4")
			        ent(s);
			else if(a[4] == s && a[4] == "5")
			        ent(s);
			else if(a[5] == s && a[5] == "6")
			        ent(s);
			else if(a[6] == s && a[6] == "7")
			        ent(s);
			else if(a[7] == s && a[7] == "8")
			        ent(s);
			else if(a[8] == s && a[8] == "9")
			        ent(s);
			else goto start;
	
			    /*
			    if(a[1] == "X" && a[7] == "X" && a[4] == "5")
				   a[4] = "O";
				//else if(a[2] == "X" && a[8] == "X" && a[5] == "6")
				   //a[5] = "O"; 
				else if(a[8] == "X" && a[6] == "X" && a[7] == "8")
				   a[7] = "O"; 
				//else if(a[0] == "X" && a[6] == "X" && a[3] == "4")
				   //a[3] = "O";
			    else if(a[3] == "X" && a[5] == "X" && a[4] == "5")
				   a[4] = "O";
			    //else if(a[2] == "X" && a[6] == "X" && a[4] == "5")
				   //a[4] = "O";
			    else if(a[0] == "X" && a[8] == "X" && a[4] == "5")
				   a[4] = "O";
			    //else if(a[0] == "X" && a[4] == "X" && a[8] == "9")
			       //a[8] = "O";
				else if(a[0] == "X" && a[1] == "X" && a[2] == "3")
				   a[2] = "O";
				//else if(a[1] == "X" && a[4] == "X" && a[7] == "8")
				   //a[7] = "O"; 
				else if(a[2] == "X" && a[1] == "X" && a[0] == "1")
				   a[0] = "O";
				//else if(a[2] == "X" && a[4] == "X" && a[6] == "7")
				   //a[6] = "O";
				else if(a[0] == "X" && a[4] == "X" && a[8] == "9")
				   a[8] = "O"; 
				//else if(a[3] == "X" && a[6] == "X" && a[0] == "1")
				   //a[0] = "O";
				else if(a[3] == "X" && a[4] == "X" && a[5] == "6")
				   a[5] = "O";
				//else if(a[5] == "X" && a[8] == "X" && a[2] == "3")
				   //a[2] = "O";
				else if(a[4] == "X" && a[5] == "X" && a[3] == "4")
				   a[3] = "O";
				//else if(a[8] == "X" && a[4] == "X" && a[0] == "1")
				   //a[0] = "O";
				else if(a[8] == "X" && a[5] == "X" && a[2] == "3")
				   a[2] = "O";
				//else if(a[5] == "X" && a[4] == "X" && a[3] == "4")
				   //a[3] = "O";
				else if(a[0] == "X" && a[3] == "X" && a[6] == "7")
				   a[6] = "O";
				*/
				 if(a[0] == "1") a[0] = "O";
				else if(a[1] == "2") a[1] = "O";
				else if(a[2] == "3") a[2] = "O";
				else if(a[3] == "4") a[3] = "O";
				else if(a[4] == "5") a[4] = "O";
				else if(a[5] == "6") a[5] = "O";
				else if(a[6] == "7") a[6] = "O";
				else if(a[7] == "8") a[7] = "O";
				else if(a[8] == "9") a[8] = "O";
				
				if(a[0] != "1" && a[1] != "2" && a[2] != "3" && a[3] != "4" && a[4] != "5"
				 && a[5] != "6" && a[6] != "7" && a[7] != "8" && a[8] != "9"){
				 	print();
				 cout << "\nBazi barande nadarad ! :)\n";
				   break;
				 }
				   
				system("cls");
			}
		
	   cout << endl;
	   print(); cout << c1 << "-----" << c << "-----" << c << "-----" << c2 <<endl;
	   print();	cout << "|  " << a[0] << "  |  " << a[1] << "  |  " << a[2] << "  | " << endl;
	   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
	   print();	cout << "|  " << a[3] << "  |  " << a[4] << "  |  " << a[5] << "  | " << endl;
	   print();	cout << c4 << "-----" << c3 << "-----" << c3 << "-----" << c5 << endl;
	   print();	cout << "|  " << a[6] << "  |  " << a[7] << "  |  " << a[8] << "  | " << endl;
	   print();	cout << c6 << "-----" << c7 << "-----" << c7 << "-----" << c8 << endl;
   
       string an;
       cout << "\n\nAya Dost Darid be bazi Edame Dahid (a=Are , n=Na)\n";
       cin >> an;
       if(an == "a"){
	    
	       a[0]="1",a[1]="2",a[2]="3",a[3]="4",a[4]="5",a[5]="6",a[6]="7",a[7]="8",a[8]="9";
       	system("cls");
	   }
	   else exit(0);
    }
}
void print()
{
	cout << "                  ";
}

void ent(string s)
{
	switch(stoi(s))
		{
		  case 1 : a[0] = s1; break;
		  case 2 : a[1] = s1; break;
		  case 3 : a[2] = s1; break;
		  case 4 : a[3] = s1; break;
		  case 5 : a[4] = s1; break;
		  case 6 : a[5] = s1; break;
		  case 7 : a[6] = s1; break;
		  case 8 : a[7] = s1; break;
		  case 9 : a[8] = s1; break;
		  default:         break;
		}	
}











