#include<iostream>
using namespace std;
void STUDENT(string name[][5],int k,float score[][5],int number[][5]){
		for(int i=0;i<30;i++){
			cout<<"(Name"<<i+1<<"-"<<k+1<<")-";
	getline(cin>>ws,name[i][k]);
				cout<<"(Grade"<<i+1<<"-"<<k+1<<")-";
	cin>>score[i][k];
					cout<<"(Students number"<<i+1<<"-"<<k+1<<")-";
	cin>>number[i][k];}}
	
	
	
	
	
int Maximum(float max1,float score[][5],int k){
for(int i=0;i<30;i++){
	if(score[i][k]>=max1)max1=score[i][k];}
return max1;}





int Average(float sum1,float score[][5],int k){
for(int i=0;i<30;i++){
	sum1=score[i][k]+sum1;}
return sum1;}




void Bubblesort(float total[],string NAme[]){
	for(int j=0;j<30;j++)
	for(int i=0;i<29;i++){
		if(total[i]<total[i+1]){
			float temp=total[i];
			string ve=NAme[i];
			total[i]=total[i+1];
			NAme[i]=NAme[i+1];
			total[i+1]=temp;
			NAme[i+1]=ve;
		}
	}
}



int main(){
	string name[30][5],name2,answer,Name[30];
	float score[30][5],sum1=0,max1=0,max[5],sum[5];
    int number[30][5],k=0;
    cout<<"Which quiz do you want to score?"<<endl<<"1/2/3/4/5"<<endl;
    for(int s=0;s<5;s++){
    if(s>=1)cout<<"Enter another quiz number"<<endl;
	cin>>k;
	k=k-1;
	cout<<"Quiz-"<<k+1<<endl;
STUDENT(name,k,score,number);
max[k]=Maximum(max1,score,k);
sum[k]=Average(sum1,score,k);
	cout<<endl;}
	
	
	
cout<<"Do you want to edit a student's score from any of the quizzes? yes/no"<<endl;
cin>>answer;
for(;;){
if(answer=="yes"){
	cout<<"Which quiz?"<<endl;
	cin>>k;
	k=k-1;
	cout<<"Enter the name"<<endl;
	for(;;){
		getline(cin>>ws,Name[30]);
		int i=0;
		for(;i<30;i++){
		if(name[i][k]==Name[30])break;	
		}
		if(name[i][k]==Name[30]){
			cout<<"Score"<<endl;
		cin>>score[i][k];
		max[k]=Maximum(max1,score,k);
        sum[k]=Average(sum1,score,k);
        break;
		}
		else break;
		}
		}
else {
cout<<"Eror"<<endl;
break;
}
cout<<"Do you still want to edit the student score? yes/no"<<endl;
cin>>answer;}




cout<<"Do you want to see the maximum score of a desired quiz? yes/no"<<endl;	
	cin>>answer;
	for(;;){
if(answer=="yes"){
	cout<<"Which quiz?"<<endl;
	cin>>k;
	k=k-1;
	cout<<max[k]<<endl;}
	else{
cout<<endl;
break;}
cout<<"Do you still want to see the high score in a favorite quiz? yes/no"<<endl;
cin>>answer;}





cout<<"Do you want the average scores in the quiz?"<<endl;
	float sum2=0;
	cin>>answer;
	for(;;){
if(answer=="yes"){
	cout<<"Which quiz?"<<endl;
	cin>>k;
	k=k-1;
sum2=(sum[k]/(30));
cout<<"The first line is the average score"<<endl<<"The first line onwards, the student number is higher than minegin"<<endl<<sum2<<endl;
for(int i=0;i<30;i++){
if(score[i][k]>sum2)cout<<endl<<number[i][k]<<endl;
}}
else{
cout<<endl;
break;}
cout<<"Do you still want to see the average score of a favorite quiz? yes/no"<<endl;
cin>>answer;}





cout<<endl<<"Do you want the average scores of a student in 5 quizzes? yes/no"<<endl;
cin>>answer;
for(;;){
if(answer=="yes"){
	cout<<"Enter the name"<<endl;
	getline(cin>>ws,Name[30]);
	int k=0,i=0;
	float sum2=0;
	for(;k<5;k++){
	for(int i=0;i<30;i++){
		if(name[i][k]==Name[30]){
		sum2+=score[i][k];}}}
cout<<sum2/k<<endl;}
else{
cout<<endl;
break;}
cout<<"Do you still want to see the average score of a student in 5 quizzes? yes/no"<<endl;
cin>>answer;}





cout<<endl<<"Do you want to sort the names of the students according to their average quiz score?"<<endl;
cin>>answer;
if(answer=="yes"){
	int i=0,t=0,Alternative[30];
	float sum2=0,total[30];
	string NAme[100];
	for(int i=0;i<30;i++){
		int k=0;
	total[t]=score[i][k];
	Alternative[t]=number[i][k];
	NAme[t]=name[i][k];
	for(int k=1;k<5;k++){
		for(int i=0;i<30;i++){
			if(number[i][k]==Alternative[t]){
			total[t]=total[t]+score[i][k];}}}
		i=0;
		total[t]/=5;
		t++;
		if(t==6)break;}
	Bubblesort(total,NAme);
	for(int j=0;j<30;j++)cout<<NAme[j]<<"\t"<<total[j]<<"\n";}}