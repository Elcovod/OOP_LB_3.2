#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "F:\Project\OOP_3.2\Point.h"
#include "F:\Project\OOP_3.2\Ellipse.h"
#include "F:\Project\OOP_3.2\Circle.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace GeometryTests
{
	TEST_CLASS(PointTests)
	{
	public:

		TEST_METHOD(TestDefaultConstructor)
		{
			Point p;
			// 0.0001 - це допустима похибка при порівнянні double
			Assert::AreEqual(0.0, p.getX(), 0.0001, L"X має бути 0.0 за замовчуванням");
			Assert::AreEqual(0.0, p.getY(), 0.0001, L"Y має бути 0.0 за замовчуванням");
		}

		TEST_METHOD(TestParameterizedConstructor)
		{
			Point p(3.5, -2.1);
			Assert::AreEqual(3.5, p.getX(), 0.0001);
			Assert::AreEqual(-2.1, p.getY(), 0.0001);
		}

		TEST_METHOD(TestSetters)
		{
			Point p;
			p.setX(10.5);
			p.setY(20.5);
			Assert::AreEqual(10.5, p.getX(), 0.0001);
			Assert::AreEqual(20.5, p.getY(), 0.0001);
		}
	};

	TEST_CLASS(EllipseTests)
	{
	public:

		TEST_METHOD(TestParameterizedConstructor)
		{
			Ellipse e(1.0, 2.0, 5.0, 3.0);
			Assert::AreEqual(1.0, e.getX(), 0.0001);
			Assert::AreEqual(2.0, e.getY(), 0.0001);
			Assert::AreEqual(5.0, e.getA(), 0.0001);
			Assert::AreEqual(3.0, e.getB(), 0.0001);
		}

		TEST_METHOD(TestAreaCalculation)
		{
			Ellipse e(0.0, 0.0, 5.0, 3.0);
			double expectedArea = acos(-1.0) * 5.0 * 3.0;
			Assert::AreEqual(expectedArea, e.area(), 0.0001, L"Площа еліпса обчислена неправильно");
		}
	};

	TEST_CLASS(CircleTests)
	{
	public:

		TEST_METHOD(TestParameterizedConstructor)
		{
			Circle c(4.0, 5.0, 7.0);
			Assert::AreEqual(4.0, c.getX(), 0.0001);
			Assert::AreEqual(5.0, c.getY(), 0.0001);
			Assert::AreEqual(7.0, c.getR(), 0.0001, L"Радіус має дорівнювати 7.0");

			// Перевіряємо, що базовий конструктор Ellipse відпрацював правильно (a = r, b = r)
			Assert::AreEqual(7.0, c.getA(), 0.0001);
			Assert::AreEqual(7.0, c.getB(), 0.0001);
		}

		TEST_METHOD(TestAreaCalculation)
		{
			Circle c(0.0, 0.0, 7.0);
			double expectedArea = acos(-1.0) * 7.0 * 7.0;
			Assert::AreEqual(expectedArea, c.area(), 0.0001, L"Площа кола обчислена неправильно");
		}

		TEST_METHOD(TestSetRadiusUpdatesAxes)
		{
			Circle c;
			c.setR(10.0);
			Assert::AreEqual(10.0, c.getR(), 0.0001);

			// Коли ми змінюємо радіус, a і b теж повинні змінитися
			Assert::AreEqual(10.0, c.getA(), 0.0001);
			Assert::AreEqual(10.0, c.getB(), 0.0001);
		}
	};
}