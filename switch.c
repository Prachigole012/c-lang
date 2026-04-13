#include<stdio.h>
void main()
{
	int lang;
	printf("press 1 for english\n");
	printf("press 2 for hindi\n");
	printf("press 3 for gujarati\n");
	printf("press 4 for marathi\n");
	printf("press 5 for help\n");
	scanf("%d", &lang);
	
	switch (lang){
		case 1:
			switch(lang){
				case 1:
					printf("press 1 for internet recharge");
					break;
					case 2:
						printf("press 2 for top-up recharge");
						break;
						case 3:
							printf("press 3 for special recharge");
							break;
							default:
								printf("press 4 for retry");
								break;
			}
			break;
			case 2:
				switch(lang){
					case 1:
						printf("internet recharge is liye 1 dabaiye");
						break;
						case 2:
							printf("top-up recharge ke liye 2 dabaiye");
							break;
							case 3:
								printf("special recharge ke liye 3 dabaiye");
								break;
									default:
										printf("dobara karne ke liye 4 dabaiye");
										break;
				}
				break;
				case 3:
					switch(lang){
						case 1:
							printf("internet recharge mate 1 dabavo");
							break;
							case 2:
							  printf("top-up mate 2 dabavo");
							  break;
							case 3:
								printf("special recharge mate 3 dabavo");
								break;
							    	default:
									printf("pachu karva mate 4 dabavo");
									break;
					}
					break;
					case 4:
						switch(lang){
							case 1:
								printf("internet recharge sathi 1 daba");
								break;
								case 2:
									printf("top-up recharge sathi 2 daba");
									break;
									case 3:
										printf("special recharge sathi 3 daba");
										break;
										     default:
										     	printf("ankhin recharge karaila la 4 daba");
										     	break;
						}
						break;
						default:
						printf("if there is any doubt contact 98251xxxxx");
						break;
	}
}