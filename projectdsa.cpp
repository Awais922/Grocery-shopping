#include <iostream>
using namespace std;
 string first_name;
    string last_name;
    string contact;
void Categories();
void final_step();
void print_bill();
void starter();
void enter();
void display();
void again();
//Meat
string meat_name[3]={"chicken","Beaf","Mutton"};
int meat_price[3]={600,800,1000};
int id_meat[3]={11,12,13};
//Frozen
string frozen_name[3]={"Paratha","Nuggets","patties"};
int frozen_price[3]={320,520,150};
int id_frozen[3]={21,22,23};
//Bakery
string Bakery_name[3]={"Bread","Rusk","Cakes"};
int Bakery_price[3]={200,100,150};
int id_Bakery[3]={31,32,33};
//vegetable
string Vagetable_name[3]={"Potato","Onion","Tomatoes"};
int Vagetable_price[3]={150,200,300};
int id_Vagetable[3]={41,42,43};
//Fruites
string Fruites_name[3]={"Apple","Orange","Grapes"};
int Fruites_price[3]={300,150,300};
int id_Fruites[3]={51,52,53};
// Stationery
string Stationery_name[3]={"Pen","sticky notes","Pencil"};
int Stationery_price[3]={360,60,200};
int id_Stationery[3]={61,62,63};
//Snacks
string Snacks_name[3]={"Chips","Biccuits","Juice"};
int Snacks_price[3]={400,400,500};
int id_Snacks[3]={71,72,73};
//Dairy
string Dairy_name[3]={"Milk","Cheese","Yougart"};
int Dairy_price[3]={180,300,240};
int id_Dairy[3]={81,82,83};
//crockery
string crockery_name[3]={"spoon","Cup","Plate"};
int crockery_price[3]={50,150,200};
int id_crockery[3]={91,92,93};
class items{
    public:
    string name;
    int price;
    int ID;
};
struct node
{
   items data;
   node *next; 
};
node *head=NULL;
node *tail=NULL;
node *ptr=NULL;
node *temp=NULL;
void insert(string num, int pri, int i){
    ptr = new node;
    ptr->next = NULL;
    ptr->data.name = num;
    ptr->data.price = pri;
    ptr->data.ID = i;
    if(head == NULL){
        head = ptr;
        tail = ptr;
    }
    else{
        tail->next = ptr;
        tail = ptr;
    }
}


//Meat
void meat(){
    int s=1;  
        cout<<"Press 1 for Chicken\nPress 2 for Beaf\nPress 3 for Mutton\nPress 0 Main menu\n";
    cin>>s;
    switch(s){
        case 1:
        cout<<"This item Add to cart\n";

        insert(meat_name[0],meat_price[0],id_meat[0]);
        break;
        case 2:
        insert(meat_name[1],meat_price[1],id_meat[1]);
        break;
        case 3:
        insert(meat_name[2],meat_price[2],id_meat[2]);
        break;
        case 0:
        return;
        default:
        cout<<"Please Enter vaild number\n";
        meat();
        break;
    }
}

//Frozen
void frozen(){
    int s=1;  
        cout<<"Press 1 for Paratha\nPress 2 for Nuggets\nPress 3 for Patties\nPress 0 for Main menu\n";
    cin>>s;
    switch(s){
        case 1:
        cout<<"Add to cart successfully\n";
        insert(frozen_name[0],frozen_price[0],id_frozen[0]);
        break;
        case 2:
        insert(frozen_name[1],frozen_price[1],id_frozen[1]);
        break;
        case 3:
        insert(frozen_name[2],frozen_price[2],id_frozen[2]);
        break;
        case 0:
        return;
        default:
        cout<<"Please Enter vaild number\n";
        frozen();
        break;
 }

}

//Bakery
void Bakery(){
    int s=1;
        cout<<"Press 1 for Bread\nPress 2 for Rusk\nPress 3 for Cakes\nPress 0 Main menu\n";
    cin>>s;
    switch(s){
        case 1:
        insert(Bakery_name[0],Bakery_price[0],id_Bakery[0]);
        break;
        case 2:
        insert(Bakery_name[1],Bakery_price[1],id_Bakery[1]);
        break;
        case 3:
        insert(Bakery_name[2],Bakery_price[2],id_Bakery[2]);
        break;
        case 0:
        return;
        default:
        cout<<"Please Enter vaild number\n";
        Bakery();
        break;
    }
}
//Vagetable
void Vagetable(){
    int s=1;
    
        cout<<"Press 1 for Potato\nPress 2 for Onion\nPress 3 for Tomatoes\nPress 0 Main menu\n";
    cin>>s;
    switch(s){
        case 1:
        insert(Vagetable_name[0],Vagetable_price[0],id_Vagetable[0]);
        break;
        case 2:
        insert(Vagetable_name[1],Vagetable_price[1],id_Vagetable[1]);
        break;
        case 3:
        insert(Vagetable_name[2],Vagetable_price[2],id_Vagetable[2]);
        break;
        case 0:
        return;
        default:
        cout<<"Please Enter vaild number\n";
        Vagetable();
        break;
    }
}

//Fruites
 void Fruites(){
    int s=1;
    while(s!=0){
         
    cout<<"Press 1 for Apple\nPress 2 for Orange\nPress 3 for Grapes\nPress 0 Main menu\n";
    cin>>s;
    switch(s){
        case 1:
        insert(Fruites_name[0],Fruites_price[0],id_Fruites[0]);
        break;
        case 2:
        insert(Fruites_name[1],Fruites_price[1],id_Fruites[1]);
        break;
        case 3:
        insert(Fruites_name[2],Fruites_price[2],id_Fruites[2]);
        break;
        case 0:
        return;
        default:
        cout<<"Please Enter vaild number\n";
        Fruites();
        break;
    }
}}
//Stationery
void Stationery(){
    int s=1;  
        cout<<"Press 1 for Pen\nPress 2 for Stiky notes\nPress 3 for Pencil\nPress 0 Main menu\n";
    cin>>s;
    switch(s){
        case 1:
        insert(Stationery_name[0],Stationery_price[0],id_Stationery[0]);
        break;
        case 2:
        insert(Stationery_name[1],Stationery_price[1],id_Stationery[1]);
        break;
        case 3:
        insert(Stationery_name[2],Stationery_price[2],id_Stationery[2]);
        break;
        case 0:
        return;
        default:
        cout<<"Please Enter vaild number\n";
        Stationery();
        break;
    }
}
//Snacks
void Snacks(){
    int s=1;
        cout<<"Press 1 for Chips\nPress 2 for Stiky Biccuits\nPress 3 for Juic\nPress 0 Main menu";
    cin>>s;
    switch(s){
        case 1:
        insert(Snacks_name[0],Snacks_price[0],id_Snacks[0]);
        break;
        case 2:
        insert(Snacks_name[1],Snacks_price[1],id_Snacks[1]);
        break;
        case 3:
        insert(Snacks_name[2],Snacks_price[2],id_Snacks[2]);
        break;
        case 0:
        return;
        default:
        cout<<"Please Enter vaild number\n";
        Snacks();
        break;
    }
}
//Dairy
void Dairy(){
    int s=1;    
        cout<<"Press 1 for Chips\nPress 2 for Stiky Biccuits\nPress 3 for Juic\nPress 0 Main menu\n";
    cin>>s;
    switch(s){
        case 1:
        insert(Dairy_name[0],Dairy_price[0],id_Dairy[0]);
        break;
        case 2:
        insert(Dairy_name[1],Dairy_price[1],id_Dairy[1]);
        break;
        case 3:
        insert(Dairy_name[2],Dairy_price[2],id_Dairy[2]);
        break;
        case 0:
        return;
        default:
        cout<<"Please Enter vaild number\n";
        Dairy();
        break;
    }
}
//crockery
void crockery(){
    int s=1;
        cout<<"Press 1 for Chips\nPress 2 for Stiky Biccuits\nPress 3 for Juic\nPress 0 Main menu";
    cin>>s;
    switch(s){
        case 1:
        insert(crockery_name[0],crockery_price[0],id_crockery[0]);
        break;
        case 2:
        insert(crockery_name[1],crockery_price[1],id_crockery[1]);
        break;
        case 3:
        insert(crockery_name[2],crockery_price[2],id_crockery[2]);
        break;
        case 0:
        Categories();
        break;
        default:
        cout<<"Please Enter vaild number\n";
        crockery();
        break;
    }
}
void remove_item(int id) {
    node* del = NULL;
    node* prev = NULL;
    if (head == NULL) {
        cout << "List is empty. No items to remove.\n";
        final_step();
        return;
    }
    if (head->data.ID == id) {
        del = head;
        head = head->next;
        if (head == NULL) {
            tail = NULL;
        }
        delete del;
        cout << "Item removed successfully: ID=" << id << endl;
        final_step();
        return;
    }
    node* temp = head;
    while (temp != NULL) {
        if (temp->data.ID == id) {
            del = temp;
            if (temp == tail) {
                
                tail = prev;
            }
            if (prev) {
                prev->next = temp->next;
            }
            delete del;
            cout << "Item removed successfully: ID=" << id << endl;
            final_step();
            return;
        }
        prev = temp;
        temp = temp->next;
    }
    cout << "Enter a valid item ID\n";
    final_step();
}


 void final_step(){
    display();
    int n;
    cout<<"Press 1 for remove an item\nPress 2 for confirm & Print your grocery bill\n";
    cin>>n;
    switch(n){
        case 1:
        int id;
        cout<<"Enter the ID of removing item\n";
        cin>>id;
        remove_item(id);
        break;
        case 2:
        break;
        
    }
    
}
void again(){
    delete head;
    delete tail;
    starter();

}
void print_bill(){
    temp=head;
  cout<<"|=================|=============================================|\n";
  cout<<"| Customer Name:  |"<<first_name<<" "<<last_name<<"\n";
  cout<<"|=================|=============================================|\n";
  cout<<"| Contact Number: |"<<contact<<"\n";
  cout<<"|=================|=============================================|\n";
  cout<<"|Item NO\tItem Name\t\tItem price\tItem ID |\n";
  cout<<"|---------------------------------------------------------------|\n";
  int i=1;
  int total=0;
  while(temp!=NULL){
    cout<<"  "<<i<<"\t\t"<<temp->data.name<<"\t\t\t"<<temp->data.price<<"\t\t\t"<<temp->data.ID<<"\n";
    total=total+temp->data.price;
    temp=temp->next;
    i++;
  }
  cout<<"|--------------------------------------|------------|------------|\n";
  cout<<"\t\t\t\t\t"<<total<<"\n";
  
  cout<<"|--------------------------------------|------------|------------|\n\n";
 cout<<"Press 1 if you want shopping again\nPress 2 for exit\n";
 int s;
 cin>>s;
 switch(s){
    case 1:
    again();
    break;
    case 2:
    cout<<"\t\t\t\t\t===============Thank you=============\n";
    exit(0);
 }
}
void prs_detail(){
    cout<<"Please Enter your First Name\n";
    cin>>first_name;
    cout<<"Enter your last name\n";
    cin>>last_name;
    cout<<"Enter your contact number\n";
    cin>>contact;
    return;
}
void display(){
    temp=head;
    cout<<"\t\t|----------|\n";
    cout<<"\t\t|Cart items|\n";
    cout<<"\t\t|----------|\n";
    cout<<"=====================================================\n";
    while(temp!=NULL){
        cout<<"Item ID:"<<temp->data.ID<<"\n";
        cout<<"Item name:"<<temp->data.name<<"\n";
        cout<<"Item price:"<<temp->data.price<<"\n";
        temp=temp->next;
    }
    cout<<"=====================================================\n";
cout<<"Press 1 If you want to remove any item\nPress 2 for Print BILL\n";
int s;
cin>>s;
switch(s){
    case 1:
    int id;
    cout<<"Enter the ID of removing item\n";
    cin>>id;
    remove_item(id);
    case 2:
    print_bill();
}
}
void enter(){
cout<<"Press 1 if you want to buy anything\nPress 0 for exit\n";
int s;
cin>>s;
switch(s){
    case 1:
    Categories();
    break;
    case 0:
    cout<<"\t\t\t\t\t==========Thank you=========\n";
    exit(0);
    break;
    default:
    cout<<"Please select a vaild option\n";
    starter();
}
}
void starter(){
    cout<<"\t|===============================================================================|\n";
    cout << "\t|---------------------Welcome to Triangle Grocery Store!----------------------|" << endl;
    cout<<"\t|===============================================================================|\n";
    cout << "=====Shop easily from our selected categories and find all your favorite products with just a few clicks!=====" << endl;
    cout<<"\t\t\t\tPress 1 for Meat\n\t\t\t\tPress 2 for Frozen\n\t\t\t\tPress 3 for Bakery\n\t\t\t\tPress 4 for Vagetable\n\t\t\t\tPress 5 for Stationery\n\t\t\t\tPress 6 for Snacks\n\t\t\t\tPress 7 for Dairy\n\t\t\t\tPress 8 for crocakery\n\t\t\t\tPress 0 for exit\n";
      enter();
}
void Categories(){
    system("CLS");
    prs_detail();
    int c=1;
    while(c!=0){
        cout<<"\t\t\t\tPress 1 for Meat\n\t\t\t\tPress 2 for Frozen\n\t\t\t\tPress 3 for Bakery\n\t\t\t\tPress 4 for Vagetable\n\t\t\t\tPress 5 for Stationery\n\t\t\t\tPress 6 for Snacks\n\t\t\t\tPress 7 for Dairy\n\t\t\t\tPress 8 for crocakery\n\t\t\t\tPress 0 for exit\n";
        cin>>c;
        switch(c){
         case 1:
         meat();
         break;
         case 2:
         frozen();
         break;
         case 3:
         Bakery();
         break;
         case 4:
         Vagetable();
         break;
         case 5:
         Stationery();
         break;
         case 6:
         Snacks();
         break;
         case 7:
         Dairy();
         break;
         case 8:
         crockery();
         break;
         case 0:
         final_step();
         break;
         default:
         cout<<"Please Enter a vaild number\n";
         Categories();
        }
    }}
int main(){
    system("CLS");
  starter();
  
    return 0;
}