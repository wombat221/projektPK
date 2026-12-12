#pragma once
#include <string>
#include <vector>
#include <functional>
#include <utility>

class Testy{
private:
	using Test = std::function<void()>;

	struct test_sygnatura {
		std::string sygnatura;
		Test test;
	};


	using TestyTab = std::vector<test_sygnatura>;

	static TestyTab s_TestyTab;
	static size_t s_poprawneTesty;
	


	static void raportBleduSekwencji(const std::vector<double>& spodz, const std::vector<double>& fakt);
	static bool porownanieSekwencji(const std::vector<double>& spodz, const std::vector<double>& fakt);

	static void myAssert(const std::vector<double>& spodz, const std::vector<double>& fakt);	
	static void WykonajTest(const test_sygnatura &testSygnatura);
public:
	Testy() = delete;
	static void uruchomWszystkie();
};

