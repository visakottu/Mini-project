  #include<stdio.h>
void main()
{
    printf("******* SURYA shopping mall*******");
    int sel;
    do
    {
        printf("1.clothes\n 2.food court\n 3.gaming zone\n 4.jewellary\n");
        printf("select the above product to buy\n");
        int opt;
        scanf("%d",&opt);
        switch(opt)
        {
            case 1:
            {
                printf("clothes purchased successfully \n");
            }break;
            case 2:
            {
                printf("food purchased successfully \n");
            }break;
            case 3:
            {
                printf("games purchased successfully \n");;
            }break;
            case 4:
            {
                printf("jewellery purchased successfully \n");
            }break;
            default:
            {
                printf("invalid option \n");
            }
        }
        printf("do you want to continue the shopping \n");
        printf("1.continue\t 0.exit");
        scanf("%d",&sel);
    }
    while(sel==1);
    printf("thank you  for shopping \n*****please visit again*****");
}
  