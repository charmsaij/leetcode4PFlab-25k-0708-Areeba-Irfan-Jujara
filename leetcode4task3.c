#include <stdio.h>

int main() {
    int n;
    int i;
    printf("enter number of boxes you want to pass :");
    scanf("%d", &n);
    
    int tunnel_height = 41;
    int volumes[100];  
    int count = 0;     
    
    for(i = 0; i < n; i++) {
        int l, w, h;
        scanf("%d %d %d", &l, &w, &h);
        
        if(h < tunnel_height) {
            volumes[count] = l * w * h;
            count++;
        }
    }
    
    
    for(i = 0; i < count; i++) {
        printf("%d\n", volumes[i]);
    }
    
    return 0;
}
