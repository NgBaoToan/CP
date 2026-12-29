/**
 *    debug.h — toan149
 *    Chỉ được dùng khi biên dịch với -DLOCAL (trên Codeforces debug(...) thành 42).
 *    Cách dùng: debug(x, v, mp);  -> in ra cerr:  [L12] [x, v, mp]: [5, {1, 2, 3}, {(1, 2), (3, 4)}]
 *               debug_range(a, 1, n);  -> in a[1..n]
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;

namespace dbg {
string to_str(const string& s);
string to_str(const char* s);
string to_str(char c);
string to_str(bool b);
string to_str(__int128 x);
template <size_t N> string to_str(const bitset<N>& b);
template <class A, class B> string to_str(const pair<A, B>& p);
template <class... T> string to_str(const tuple<T...>& t);
template <class T> string to_str(queue<T> q);
template <class T> string to_str(stack<T> s);
template <class T, class C, class P> string to_str(priority_queue<T, C, P> q);
template <class T> string to_str(const T& x);

template <class T, class = void> struct is_iterable : false_type {};
template <class T>
struct is_iterable<T, void_t<decltype(begin(declval<const T&>())), decltype(end(declval<const T&>()))>> : true_type {};

inline string to_str(const string& s) { return '"' + s + '"'; }
inline string to_str(const char* s) { return to_str(string(s)); }
inline string to_str(char c) { return string("'") + c + "'"; }
inline string to_str(bool b) { return b ? "true" : "false"; }
inline string to_str(__int128 x) {
    if (x == 0) return "0";
    bool neg = x < 0; string s;
    while (x != 0) { int d = int(x % 10); s += char('0' + (d < 0 ? -d : d)); x /= 10; }
    if (neg) s += '-';
    reverse(s.begin(), s.end()); return s;
}
template <size_t N> string to_str(const bitset<N>& b) { return b.to_string(); }
template <class A, class B> string to_str(const pair<A, B>& p) {
    return "(" + to_str(p.first) + ", " + to_str(p.second) + ")";
}
template <class... T> string to_str(const tuple<T...>& t) {
    string s = "("; int i = 0;
    apply([&](const auto&... x) { ((s += (i++ ? ", " : "") + to_str(x)), ...); }, t);
    return s + ")";
}
template <class T> string to_str(queue<T> q) {
    string s = "{"; bool f = true;
    while (!q.empty()) { s += (f ? "" : ", ") + to_str(q.front()); q.pop(); f = false; }
    return s + "}";
}
template <class T> string to_str(stack<T> st) {   // in từ đỉnh xuống
    string s = "{"; bool f = true;
    while (!st.empty()) { s += (f ? "" : ", ") + to_str(st.top()); st.pop(); f = false; }
    return s + "}";
}
template <class T, class C, class P> string to_str(priority_queue<T, C, P> q) {
    string s = "{"; bool f = true;
    while (!q.empty()) { s += (f ? "" : ", ") + to_str(q.top()); q.pop(); f = false; }
    return s + "}";
}
template <class T> string to_str(const T& x) {
    if constexpr (is_iterable<T>::value) {          // vector, set, map, mảng tĩnh, deque...
        string s = "{"; bool f = true;
        for (const auto& e : x) { s += (f ? "" : ", ") + to_str(e); f = false; }
        return s + "}";
    } else {                                        // int, long long, double, ...
        ostringstream o; o << x; return o.str();
    }
}
template <class... T> void out(int line, const char* names, const T&... x) {
    string s; int i = 0;
    ((s += (i++ ? ", " : "") + to_str(x)), ...);
    cerr << "[L" << line << "] [" << names << "]: [" << s << "]" << endl;
}
template <class T> void out_range(int line, const char* name, const T& a, int l, int r) {
    string s = "{"; for (int i = l; i <= r; i++) s += (i > l ? ", " : "") + to_str(a[i]);
    cerr << "[L" << line << "] " << name << "[" << l << ".." << r << "]: " << s << "}" << endl;
}
}  // namespace dbg

#define debug(...) dbg::out(__LINE__, #__VA_ARGS__, __VA_ARGS__)
#define debug_range(a, l, r) dbg::out_range(__LINE__, #a, a, l, r)
