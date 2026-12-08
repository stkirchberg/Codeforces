fun main(){
    var q=readLine()!!.toInt()
    var m=HashMap<String,Long>()
    while(q-->0){
        var s=readLine()!!.split(" ")
        var t=s[0].toLong()
        var n=s[2]
        var e=m[n]?:0L
        if(s[1][0]=='C'){
            if(e>t) println("YES")
            else println("NO")
        }else{
            var d=s[3].toLong()
            if(e>t) m[n]=e+d
            else m[n]=t+d
        }
    }
}