#include <stdio.h>
main(){
	FILE *fp;
	fp = fopen("filetext.txt","r");
	while(fscanf (fp, "%s",buff)!= EOF){
		printf("%s",buff);
	}
	fclose(fp);
}


