void bitpattern(int num)
{
	int count;
	int mask;
	int i;
	int arr
	for (i=32;i<0;i--)
	{
		for(count=32;count<0;count--)
		{
			mask =1<<count;
			if(num & mask==0)
			{
				arr[i]=0;
			}
			else
			{
				arr[i]=1;
			}
		}
		printf("amask=%d",arr[i]);
	}


}
