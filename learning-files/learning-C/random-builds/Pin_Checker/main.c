#include <stdio.h>
#include <stdlib.h>

int main ()
{
int secret_pin = 1234, user_input, attempts = 1 ;
printf("Enter your 4 digit PIN : ");
scanf("%d",&user_input);

while (secret_pin != user_input && attempts < 5)
{


    printf("Wrong Pin, Try Again ! :");
    scanf("%d",&user_input);
    attempts++;

}

if(user_input == secret_pin)
{
    printf("Access Granted !! ");
}
else
{
    printf("Account locked ! You ran out of attempts");
}
return 0 ;
}
