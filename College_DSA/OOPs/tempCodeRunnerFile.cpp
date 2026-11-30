int main()
{
    const Stringwrapper s("karan");
    Stringwrapper b("soni");
    Stringwrapper c = s + b;
    cout << c.s << endl;
    return 0;
}