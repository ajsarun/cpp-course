class Foo {
   private:
    int value; 
   public : 
      Foo();
      Foo(int val);
      Foo(const Foo &other);
      ~Foo(); 
      int getValue();
};