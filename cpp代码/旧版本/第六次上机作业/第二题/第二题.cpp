class A
{public:
void f1( );
protected:
void f2( );
private:
int i;
};

class B: public A
{public:
void f3( );
int k;
private:
int m;
};
// public: f3 k f1 	protected: f2 	private: m 
class C: protected B
{public:
void f4( );
protected:
int m;
private:
int n;
};
// public: f4 	protected: f3 k f1 f2 m	private: n 
class D: private C
{public:
void f5( );
protected:
int p;
private:
int q;
};
// public: f5 	protected:p 	private:f4 f3 k f1 f2 m q
int main()
{A a1;
  B b1;
  C c1;
  D d1;
}

