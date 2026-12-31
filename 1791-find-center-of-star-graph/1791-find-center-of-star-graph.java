class Solution {
  
    public int findCenter(int[][] edges) {
           int n=edges.length;
           ArrayList<Integer> [] graph =new ArrayList[n+2];
            
           for(int i=0;i<=n+1;i++){
                graph[i]=new ArrayList<>();
           }  

            for(int i=0;i<edges.length;i++){  
                int u=edges[i][0];
                int v=edges[i][1];

                graph[u].add(v);
                graph[v].add(u);


           }

         for(int i=0;i<=n+1;i++){

            if(graph[i].size()==n){
                return i;
            }
         }

        return -1;

    }   
}