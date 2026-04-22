#include<stdio.h>
void main(){
	int a,b,c,d,e,f,g,h;
	printf("enter the value of a:");
	scanf("%d", &a);
	printf("enter the value of b:");
	scanf("%d", &b);
	printf("enter the value of c:");
	scanf("%d", &c);
	printf("enter the value of d:");
	scanf("%d", &d);
	printf("enter the value of e:");
	scanf("%d", &e);
	printf("enter the value of f:");
	scanf("%d", &f);
	printf("enter the value of g:");
	scanf("%d", &g);
	printf("enter the value of h:");
	scanf("%d", &h);
	
	if(a>b){ //max a
		if(a>c){ //max a
			if(a>d){ //max a
				if(a>e){ //max a
					if(a>f){ //max a
						if(a>g){ //max a
							if(a>h){ //max a
								printf("max value is %d",a);
							}else{ //max h
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}else{ //max e
					if(e>f){ //max e
						if(e>g){  //max e
							if(e>h){ 
								printf("max value is %d",e);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								prinyf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}
			}else{ //max d
				if(d>e){
					if(d>f){
						if(d>g){ //max d
							if(d>h){
								printf("max value is %d",d);
							}else{
								printf("max value is %d",h);
							}
						}else{  //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}else{ //max e
					if(e>f){
						if(e>g){
							if(e>h){
								printf("max value is %d",e);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}
			}
		}else{ //max c
			if(c>d){ //max c
				if(c>e){ //max c
					if(c>f){ //max c
						if(c>g){ //max c
							if(c>h){ 
								printf("max value is %d",c);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}else{ //max e
					if(e>f){ //max e
						if(e>g){ //max e
							if(e>h){
								printf("max value is %d",e);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}
			}else{ //max d
				if(d>e){ //max d
					if(d>f){ //max d
						if(d>g){ //max d
							if(d>h){
								printf("max value is %d",d);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}else{ //max e
					if(e>f){ //max e
						if(e>g){ //max e
							if(e>h){
								printf("max value is %d",e);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max h
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}
			}
		}
	}else{
		if(b>c){ //max b
			if(b>d){ //max b
				if(b>e){ //max b
					if(b>f){ //max b
						if(b>g){ //max b
							if(b>h){ //max b
								printf("max value is %d",a);
							}else{ //max h
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}else{ //max e
					if(e>f){ //max e
						if(e>g){  //max e
							if(e>h){ 
								printf("max value is %d",e);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								prinyf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}
			}else{ //max d
				if(d>e){
					if(d>f){
						if(d>g){ //max d
							if(d>h){
								printf("max value is %d",d);
							}else{
								printf("max value is %d",h);
							}
						}else{  //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}else{ //max e
					if(e>f){
						if(e>g){
							if(e>h){
								printf("max value is %d",e);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}
			}
		}else{ //max c
			if(c>d){ //max c
				if(c>e){ //max c
					if(c>f){ //max c
						if(c>g){ //max c
							if(c>h){ 
								printf("max value is %d",c);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}else{ //max e
					if(e>f){ //max e
						if(e>g){ //max e
							if(e>h){
								printf("max value is %d",e);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}
			}else{ //max d
				if(d>e){ //max d
					if(d>f){ //max d
						if(d>g){ //max d
							if(d>h){
								printf("max value is %d",d);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}else{ //max e
					if(e>f){ //max e
						if(e>g){ //max e
							if(e>h){
								printf("max value is %d",e);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max g
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}else{ //max f
						if(f>g){ //max f
							if(f>h){
								printf("max value is %d",f);
							}else{
								printf("max value is %d",h);
							}
						}else{ //max h
							if(g>h){
								printf("max value is %d",g);
							}else{
								printf("max value is %d",h);
							}
						}
					}
				}
			}
		}
	}
}