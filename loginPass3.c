#include <stdio.h>
#include <string.h>
int checkLogin(char *login, char *passwd);
//accepted only if Length = 5 and a number 1 or more digits
int checkValidPass(char *ps);

int main() {
	char login[64], password[64];
	printf("Enter login : "); gets(login);
	printf("Enter password : "); gets(password);
	if( checkLogin(login, password) == 1) {
		printf("Welcome\n");
	} else {
		printf("Incorrect login or password\n");
	}
	if (checkValidPass(password)) {
		//if Password is valid
		printf("Accepted\n");
	}
	else{
		printf("Reject\n");
	}
}
int checkValidPass(char *ps) {
	int len = strlen(ps);
	int digit = 0;
	int upperCount = 0;
	int used[26] = {0};
	
	if (ps[len - 1] == '\n'){
		(ps[len - 1] = '\0');
		len--;
	}
	if (len < 5 || len > 8){
		return 0;
	}
	
	int i;
	for (i = 0; i < len;i++){
		if(isdigit(ps[i])){
			digit++;
		}
		if (isupper(ps[i])){
			int idx = ps[i] - 'A';
			if(used[idx] == 1){
				return 0;
			}
			used[idx] = 1;
			upperCount++;
		}
	}
}
int checkLogin(char *login, char *passwd) {
	if( !strcmp(login, "student1") && !strcmp(passwd, "mypass"))
		return 1;
	else
		return 0;
}
