include <stdio.h>
int main()
{
char ch;
// Taking an alphabet from the user
prinN("Enter an alphabet: ");
scanf(" %c", &ch);
// Checking whether it is a vowel or consonant
switch (ch)
{
case 'a':
case 'e':
case 'i':
case 'o':
case 'u':
case 'A':
case 'E':
case 'I':
case 'O':
case 'U':
prinN("%c is a vowel\n.", ch);
break;
default:
prinN("%c is a consonant.\n", ch);
}
int num;
prinN("Enter a number: ");
scanf("%d", &num);
if (num > 0)
num = 1;
else if (num < 0)
num = -1;
else
num = 0;
switch (num)
{
case 1:
prinN("Number is Posi)ve");
break;
case -1:
prinN("Number is Nega)ve");
break;
case 0:
prinN("Number is Zero");
break;
}
return 0;
}
