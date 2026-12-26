class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
        Set<Integer> uniq=new HashSet<>();

        for(int num:bulbs){
            if(!uniq.contains(num)){
                uniq.add(num);
            }
            else{
                uniq.remove(num);
            }
        }
        List<Integer> list=new ArrayList<>(uniq);
        Collections.sort(list);
        return list;
    }
}