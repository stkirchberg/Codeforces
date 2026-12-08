fun main(){
    var t=readLine()!!.toInt()
    while(t-->0){
        var s=readLine()!!.split(" ")
        var n=s[0].toInt()
        var a=s[1].toInt()
        var b=s[2].toInt()
        if(a>b){
            var c=a
            a=b
            b=c
        }
        var x=a-1
        var y=n-b
        var z=(b-a)/2
        var m=x
        if(y>m)m=y
        if(z>m)m=z
        println(m)
    }
}