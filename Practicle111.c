/*Write program to Display Prime
Numbers Between Intervals Using
Functions.
*/

  int main()
{
    int a, b, i;

    printf("Enter starting and ending intervals: ");
    scanf("%d %d", &a, &b);

    printf("Prime numbers between %d and %d are:\n", a, b);

    for(i = a; i <= b; i++)
    {
        if(isPrime(i))
        {
            printf("%d ", i);
        }
    }

    return 0;
}
