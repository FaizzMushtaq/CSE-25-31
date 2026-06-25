#include <stdio.h>

  void swap(int a,int b)
  {
  int z=a;
  a=b;
  b=z;
printf("swap:a=%d,b=%d\n",a,b);  

}
int main()
{
  int a,b;
  printf("Enter two no.s a & b\n");
  scanf("%d %d",&a,&b);
  printf("a=%d,b=%d\n",a,b);

  swap(a,b);
  return 0;
}