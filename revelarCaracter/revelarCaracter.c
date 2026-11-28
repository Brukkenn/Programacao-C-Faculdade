void revelarCaracter(char v[], char u[], int n, char c)
{
    for(int i=0; i<n; i++)
        if(v[i] == c)
            u[i] =c;
}
