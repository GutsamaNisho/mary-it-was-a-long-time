#include <stdio.h>
#define c_m 1000
#define pw 2000
#define ce 4185
#define Lv 2260000
#define cv 2000
#define prix_per 0.90

int v,m,Tf;
float th,v3,E,t,count_tot,tm;
float q1,q2,q3,qt;
char x;
int main(){
printf("==================================\n");
printf("   welcom to ur cash\n");
printf("         saver\n");
printf("==================================\n"); 

/*====================================================*/

 printf("enter a water temperature\n--->");
 scanf("%d",&Tf);
 printf("can u enter the amount of water used\nV(L)--->");
 scanf("%d",&v);
while (Tf>200 && v>150)
{
    printf("initial water temperature is 25°C\n");
    printf("enter a water temperature\n--->");
    scanf("%d",&Tf);
    printf("can u enter the amount of water used\nV(L)--->");
    scanf("%d",&v);

   if (Tf<=200)
   {
     printf("temperature selected --->\t%d\n",Tf,"°C");
     break;
   }else if (v<=150)
   {
    printf("volume selected --->\t%d\n",v,"L");
    break;
   }else{
    printf("indefined input\n\n");
   }
   
   

}
    v3=v/1000000;
    m=c_m*v3;
    q1=m*ce*(Tf-25);
    q2=m*Lv;
    q3=m*cv*(Tf-100);
    qt=(q1+q2+q3);
    count_tot=(prix_per*E);

    if (Tf<=100)
    {
     t=q1/pw; 
     tm=t/60;
     th=t/3600;
     E=q1/3600000;
     printf("ur time of usage on hours is%f\n--->t(hours)=",th,"h\n");
     printf("ur time of usage on minutes is%f\n--->t(min)=",tm,"min\n");
     printf("ur energie consumption is\n--->E(kWh)= %f",E,"kWh\n");
     printf("ur consumption in dirhams is\n--->prix total=%f",count_tot,"Dhs\n\n");
    }else if (Tf>100)
    {
     t=qt/pw;
     tm=t/60;
     th=t/3600;
     E=qt/3600000;
     printf("ur time of usage on hours is%f\n--->t(hours)=",th,"h\n");
     printf("ur time of usage on minutes is%f\n--->t(min)=",tm,"min\n");
     printf("ur energie consumption is\n--->E(kWh)= %f",E,"kWh\n");
     printf("ur consumption in dirhams is\n--->prix total=%f",count_tot,"Dhs\n\n");
    }
    while (x!='Y'||x!='y' && x!='N'||x!='n')
    {
      printf("visualize calcul method {Y/N}:\n");
      scanf("%c",&x);   
      if (x=='Y'||x=='y')
      {
        printf("ok\n");
        goto mary;
      }else if (x=='n'||x=='N')
      {
       while (x!='Y'||x!='y' && x!='N'||x!='n')
       {
        printf("ok sir , do u want ur facture {Y/N}:\n");
        scanf("%c",&x);  
        if (x=='n'||x=='N')
        {
            printf("ok, thank you for ur time ,have a nice day");
            return 0;
        }else if (x=='y'||x=='Y')
        {
            printf("ok");
            goto near_ur_house;
        }
        
        
       }
    } 
      
 mary:   
 printf("Ce=%d\n",ce);
 printf("contite de matiere de l'eau:%d",c_m);
 printf("capacite de Chauffe-eau:%d",pw);
 printf("Chaleur latente de vaporisation:%d",Lv);
 printf("prix de pour chaque (kWh):%d",prix_per);
 if (Tf<=100)
 {
    printf("m=p*v(m^3) kg\n-->");
    printf("%d\n",m);
    printf("Q=m*Ce*(Tf-25°C)\n-->");
    printf("%d\n",q1);
    printf("t=Q/(capacite de Chauffe-eau(W))");
    t=q1/pw;
    printf("%d\n",t/3600,"h");
    printf("E(kwh)=Q/3600.000=(t(h)/3600)*(capacite de Chauffe-eau(W)/1000)\n-->");
    E=q1/3600000;
    printf("%f\n",E);
    printf("prix totale=E*(prix de pour chaque (kWh)):\n-->");
    count_tot=E*prix_per;
    printf("%f\n",count_tot);
 }else if (Tf>=100)
 {
    printf("m=p*v(m^3) kg\n-->");
    printf("%d\n",m);
    printf("Q1=m*Ce*(Tf-25°C)\n-->");
    printf("%d\n",q1);
    printf("Q2=m*Lv\n-->");
    printf("%d\n",q2);
    printf("Q3=m*Cv*(Tf-100°C)\n-->");
    printf("%d\n",q3);
    printf("Q_totale=Q1+Q2+Q3\n");
    printf("t=Qt/(capacite de Chauffe-eau(W))");
    t=qt/pw;
    printf("%d\n",t/3600,"h");
    printf("E(kwh)=Qt/3600.000=(t(h)/3600)*(capacite de Chauffe-eau(W)/1000)\n-->");
    E=qt/3600000;
    printf("%f\n",E);
    printf("prix totale=E*(prix de pour chaque (kWh)):\n-->");
    count_tot=E*prix_per;
    printf("%f\n",count_tot);
 }
 
 near_ur_house:
 printf("%dthe quantity of ur usage is :\n",m);
 printf("%dur volume in (L) is:\n",v,"(L)");
 printf("%dur volume in (m^3) is:\n",v/1000000,"(m^3)");
 if (Tf<=100)
 {
    printf("ur usage of energie is:E=%d",E=q1/pw,"kWh\n");
            printf("ur total price is :%d",count_tot=E*prix_per,"Dhs");

 }else if (Tf>=100)
 {
    printf("ur usage of energie is:E=%d",E=qt/pw,"kWh\n");
        printf("ur total price is :%d",count_tot=E*prix_per,"Dhs");

 }
 
 









    return 0;
}
}
