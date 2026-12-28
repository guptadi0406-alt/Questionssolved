class Solution {
    public int minLights(int[] lights) {
        int n = lights.length;

        int isiluuminate[] = new int[n];

        for(int i=0;i<n;i++){
                if(lights[i]!=0){
                    if(i-lights[i]>=0){
                        isiluuminate[i-lights[i]]+=1;
                        
                    }else{
                         isiluuminate[0]+=1;
                    }

                    if(i+lights[i]+1<n){
                        isiluuminate[i+lights[i]+1]+=-1;
                    }
                }
        }
        
        
        int sum=0;
        for(int i=0;i<n;i++){
             sum+=isiluuminate[i];
             isiluuminate[i]=sum;
         }
        
       
        int ans = 0;
        for(int i=1;i<n;i++){
            if(isiluuminate[i-1]==0){
                ans +=1;

                if(i-1>=0){
                    isiluuminate[i-1]=1;
                    
                }
                if(i+1<n){
                    isiluuminate[i+1]=1;    
                }
                isiluuminate[i]=1;
                
                
            }
         }

        

        if(isiluuminate[n-1]==0){
            ans +=1;
            isiluuminate[n-1]=1;
        }

 

        return ans;
        
        
    }
}