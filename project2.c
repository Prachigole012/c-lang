#include<stdio.h>
void main()
{
	char grade;
	int a;
	printf("enter the grade:");
	scanf("%d", &a);
	
    if(a>100){
    	printf("invalied");
	} else{
			grade=(a>90)?'A':
		  (a>80)?'B':
		  (a>70)?'C':
		  (a>50)?'D':'F';
		     printf("u had scored %c",grade);
		     
		     switch(grade){
		     	case 'A':
		     		printf("\nexcellent word");
		     		break;
		     		case'B':
		     			printf("\nwell done");
		     			break;
		     			case 'C':
		     				printf("\ngood job");
		     				break;
		     				case 'D':
		     					printf("\nu passed,but u could do better");
		     					break;
								 case 'F':
								      printf("\nsry,u failed");
								      break;
									  default:
									      printf("\ninvalied mark");
									      break;				
			 }
			 
			 if (grade == 'A' || grade == 'B' || grade == 'C' || grade =='D'){
			 	printf("\nu are eligible for next year");
			 }else{
			 	printf("\nu are not eligible for next year,pls try next year");
			 }
			 }
		  	
	}