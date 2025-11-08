#include <iostream>
#include <variant>

/** /
template<class A,class B>
class DoubleArges {
	DoubleArges(const A& In) {}
	DoubleArges(const B& In) {}

	const A& GetA() {
		if (Data.index != 0) { throw std::logic_error(); }
		return std::get<0>(Data);
	}

	const B& GetB() {
		if (Data.index != 1) { throw std::logic_error(); }
		return std::get<1>(Data);
	}

	int index() {
		return Data.index;
	}

protected:
	std::variant<A, B> Data;
};
/**/

template<class number,class message>
class Doubles {
public:
	Doubles(const number& In) :a(In), idx(1) {};
	Doubles(const message& In) :b(In), idx(2) {};
	Doubles(const number& A, const message& B) :a(A), b(B), idx(3) {}

	number get() {
		return a;
	}
	message value() {
		return b;
	}

	auto operator *() {
		return idx == 1 ? a : b;
	}

	int Idx() { return idx; }

protected:
	number a;
	message b;
	int idx = 0;
};


#include <string>
#include <cstdint>
#include <cfloat>

typedef Doubles < std::intmax_t, std::string> Expect;

Expect Div2(std::intmax_t N) {
	if (N == 0) return { "ƒ[ƒœZ‚ª”­Œ©‚³‚ê‚Ü‚µ‚½B" };
	return N / 2;
}

int main() {
	auto D = Div2(16);

	std::cout << *D << std::endl;
	return 0;
}