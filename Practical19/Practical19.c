nt isPrime(int n)
{
if(n <= 1)
{
return 0;
}
for(int i = 2; i < n; i++)
{
if(n % i == 0)
{
return 0;
}
}
return 1;
}
int main()
{
int start, end;
// Taking interval from the user
prinN("Enter star)ng and ending numbers: ");
scanf("%d %d", &start, &end);
prinN("Prime numbers between %d and %d are:\n", start, end);
// Checking each number in the interval
for(int i = start; i <= end; i++)
{
if(isPrime(i))
{
prinN("%d ", i);
}
}
return 0;
}
