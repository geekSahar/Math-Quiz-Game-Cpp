#include <bits/stdc++.h>
using namespace std;
int countRightnumber=0;int countWrongnumber=0;
enum level {easy=1,med=2,hard=3,mixlev=4};
enum optype {add=1,sub=2,mul=3,divi=4,mixop=5};
struct StQuestion{
    int Num1;
    int Num2;
    level QuestionLev;
    optype QuestionTy;
    int correctans=0;
    int playerans=0;
    bool pass;
    
    
    
    
};
int  howManyQuestion() {
	int q;
	cout<<"how many question to answer\n";
	cin>>q;
	return q;
}
int randomNumber(int f,int t) {
	return rand()%(t-f+1)+f;
}

level choiceLevel() {
    int l;
	do {
		cout<<"\nYour Choice: [1]:Easy, [2]:Mud, [3]:Hard ,[4] Mix:" ;
		cin>>l;
	} while(l<1 || l>4);
	return (level)l;
};
optype choiceoptype() {
    int  op;
	do {
		cout<<"\nYour Choice: [1]:Add, [2]:Sub, [3]:Mul, [4]:Div, [5]:Mix:";
		cin>>op;
	} while(op<1 || op>5);
	return (optype)op;
};
optype randomOptype(int f, int t) {
    return (optype)(rand() % (t - f + 1) + f);
}

int randomlevel(level f,level t) {
	return rand()%(t-f+1)+f;
}
  int readans(){
      int ans=0;
      cin>>ans;
      return ans;
}
char symbol(optype QuestionTy){

    switch(QuestionTy){
        case optype::add:
        return '+';
        break;
         case optype::sub:
        return '-';
          break;
          case optype::mul:
        return '*';
          break;
           case optype::divi:
        return '/';
          break;
           default:
            return '?'; 
    }
    
    
}
void ask(StQuestion question){
     cout << question.Num1 << "\n"<<symbol(question.QuestionTy)<<"\n"<< question.Num2 << "\n________\n";
            question.playerans=readans();
  if ( question.playerans == question.correctans) {
                cout << "Right answer :-)\n";
                countRightnumber++;
            } else {
                cout << "Wrong answer :-)\n";
                cout << "The right answer is :" << question.correctans<<"\n";
                 countWrongnumber++;
            };
            question.pass=( countRightnumber>countWrongnumber);
}
 int   calculator(int N1,int N2,optype op){
       switch(op){
           case optype::add:
           return N1+N2;
            case optype::sub:
           return N1-N2;
            case optype::mul:
           return N1*N2;
            case optype::divi:
           return N1/N2;
       }
       return N1+N2;
   }
    string levelName(int lev){
    string arraylevel[4]={"easy","med","hard","mix"};
    return arraylevel[lev-1];
}
string typeName(int optype){
    string arrayoptype[5]={"add","sub","mul","divi","mixx"};;
   return arrayoptype[optype-1];
}
StQuestion calc( StQuestion& question) {
    

    switch (question.QuestionLev) {
    case level::easy: {
       question.Num1=randomNumber(1,10);
            question.Num2=randomNumber(1,10);
        switch (question.QuestionTy) {
        case optype::add: {
        
            question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
        } break;

        case optype::sub: {
    
       question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
       } break;

        case optype::mul: {
            
        question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
        } break;

        case optype::divi: {
        
         question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
        } break;

  

        default:
            cout << "Wrong";
        }
    } break;

    case level::med: {
   question.Num1=randomNumber(10,50);
            question.Num2=randomNumber(10,50);

        switch (question.QuestionTy) {
        case optype::add: {
           question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
        } break;

        case optype::sub: {
              question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
        } break;

        case optype::mul: {
            question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
        } break;

        case optype::divi: {
             question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
        } break;

     

        default:
            cout << "Wrong";
        }
    } break;

    case level::hard: {
  question.Num1=randomNumber(50,100);
            question.Num2=randomNumber(50,100);

        switch (question.QuestionTy) {
    case optype::add: {
           question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
        } break;

        case optype::sub: {
               question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
        } break;

        case optype::mul: {
              question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
        } break;

        case optype::divi: {
           question.correctans=calculator(  question.Num1,  question.Num2,question.QuestionTy);
        } break;

     

        default:
            cout << "Wrong";
        }
    } break;

    case level::mixlev: {
          level randomLev = (level)randomlevel(level::easy, level::hard);
    question.QuestionLev = randomLev; 
    calc(question);
    question.QuestionLev = level::mixlev;
    } break;

    default:
        cout << "Wrong";
    }
return question;
}
void print(int q,StQuestion ques){
    cout<<"\n"<<"Number of questions: "<<q<<"\n";
    cout<<"Question Level: "<<levelName(ques.QuestionLev)<<"\n";
      cout<<"OpType: "<<typeName(ques.QuestionTy)<<"\n";
        cout<<"Number of right answer:"<<countRightnumber<<"\n";
          cout<<"Number of wrong answer:"<<countWrongnumber<<"\n";
    
}
void play(StQuestion &question,int NumberofQues) {
	for(int i=1; i<=NumberofQues; i++) {
	    StQuestion ques=question;
	   	cout<<"Question["<<i<<"/"<<NumberofQues<<"]\n";
	  
	   	  if(ques.QuestionTy == optype::mixop) {
	   	      
            ques.QuestionTy = (optype)randomOptype(1,4);
        }
        
		calc(ques);
	
		ask(ques);
	
    


	}

}

void gameMath() {
	char playAg='Y';
	do {
	    StQuestion Question;
	    int NumberofQues=howManyQuestion();
	    	 Question.QuestionLev=choiceLevel();
	      	 Question.QuestionTy=choiceoptype();
	      	 
     
	    	 play(Question,NumberofQues);
		   
		    print(NumberofQues,Question);
		cout<<"Do you want to play again?y/n";
	countRightnumber=0;
	countWrongnumber=0;
		cin>>playAg;
		
	} while(playAg=='Y' || playAg=='y' );
}


int main() {
    srand(time(0));
	gameMath();

}
