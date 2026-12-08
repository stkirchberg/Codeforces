fun main() {
    val s = java.io.BufferedInputStream(System.`in`)
    fun g(): Int {
        var c = s.read()
        while (c <= 32) c = s.read()
        var r = 0
        while (c > 32) {
            r = r * 10 + c - 48
            c = s.read()
        }
        return r
    }
    val o = StringBuilder()
    repeat(g()) {
        val n = g()
        val q = g()
        val x = IntArray(q)
        val y = IntArray(q)
        for (i in 0 until q) {
            x[i] = g()
            y[i] = g()
        }
        val a = IntArray(n + 1) { it }
        for (i in 0 until q) {
            val t = a[x[i]]
            a[x[i]] = a[y[i]]
            a[y[i]] = t
        }
        var u = 0
        var v = 0
        var c = 0
        for (i in 1..n) if (a[i] != i) {
            if (c == 0) u = i
            else if (c == 1) v = i
            c++
        }
        var m = 0
        if (c == 2) {
            for (i in 1..n) a[i] = i
            for (i in 0 until q) {
                val p = a[x[i]]
                val w = a[y[i]]
                if ((p == u && w == v) || (p == v && w == u)) m++
                a[x[i]] = w
                a[y[i]] = p
            }
        }
        o.append(m).append('\n')
    }
    print(o)
}
// i fucking hate kotlin... i wanna go back to cpp... i hate it so much!