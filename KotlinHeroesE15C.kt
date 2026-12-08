fun main(){
    var z=System.`in`.bufferedReader()
    var s=z.readLine().split(" ")
    var n=s[0].toLong()
    var m=s[1].toInt()
    var a=z.readLine().split(" ").map{it.toInt()}.toIntArray()
    var b=z.readLine().split(" ").map{it.toInt()}.toIntArray()
    var p=IntArray(m)
    var i=0
    while(i<m-1){
        var x=0
        if(a[i]==a[i+1]||b[i].toLong()+b[i+1]>=n+1)x=1
        p[i+1]=p[i]+x
        i++
    }
    var q=z.readLine().toInt()
    var o=StringBuilder()
    while(q-->0){
        s=z.readLine().split(" ")
        var l=s[0].toInt()
        var r=s[1].toInt()
        o.append((r-l+1)-(p[r-1]-p[l-1])).append('\n')
    }
    print(o)
}