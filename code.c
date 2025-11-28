# include <stdio.h>
typedef struct
{
    int id;
    int at;
    int wt;
    int bt;
    int tat;
}process;
void fcfs(process p[10],int n)
{
    int i,ct=0;
    int sum_wt=0,sum_tat=0;
    float avg_tat,avg_wt;
    for(i=0;i<n;i++)
    {
        p[i].tat=ct+p[i].bt-p[i].at;
        ct+=p[i].bt;
        p[i].wt=p[i].tat-p[i].bt;
        sum_wt+=p[i].wt;
        sum_tat+=p[i].tat;
    }
    avg_tat=(float)sum_tat/n;
    avg_wt=(float)sum_wt/n;
    printf("\n id\t at\t bt\t wt\t tat");
    for(i=0;i<n;i++)
     printf("\n%d\t%d\t%d\t%d\t%d",p[i].id,p[i].at,p[i].bt,p[i].wt,
	p[i].tat);
     printf("\naverage waiting time=%f",avg_wt);
     printf("\naverage turn around time=%f",avg_tat);
}
void main()
{
    process p[10];
    int i,n;
    printf("enter no of jobs\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
     {
         p[i].id=i+1;
         printf("enter arrival time and brust time of %d job",i+1);
         scanf("%d%d",&p[i].at,&p[i].bt);
     }
     fcfs(p,n);
