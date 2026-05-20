#include <stdio.h>
int main(){
	char s[10];
	scanf("%s", s);

	int c = 0, i = 0;
	if(!s) printf("onou");
	while ( i < 10 && c != 3) {
		switch(c){
			case 0:  if(*(s+i) == 'T') c++; break;
			case 1:  if(*(s+i) == 'A') c++; break;
			case 2:  if(*(s+i) == 'P') c++; break;
			default: break;
		}
		i++;
	}
	if(c==3) printf("S");
	else printf("N");
	return 0;
}

