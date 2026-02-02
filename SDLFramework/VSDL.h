#pragma once
#include "common.h"

namespace VSDL {
#include "Timer.h"
#include "Text.h"
#include "Picture.h"
#include "File.h"
#include "IRenderer.h"
#include "IGame.h"



	void Print();

	static bool WasPressedKey(short key);

	static bool PressedKey(short key);

	struct Vec2 {
	public:
		float x { 0 }, y { 0 };

	public:
		Vec2() {}
		Vec2(float x, float y)
			: x(x), y(y) {
		}
		void operator+=(const Vec2& vec);
		Vec2& operator+(Vec2 vec);
		void operator*=(float f);
	};

	struct Vec4f {
	public:
		float x { 0.0f }, y { 0.0f }, w { 0.0f }, h { 0.0f };

	public:
		Vec4f() {}
		Vec4f(float x, float y, float w, float h)
			: x(x), y(y), w(w), h(h) {
		}

		Vec4f(const Vec4f& vec)
			: x(vec.x), y(vec.y), w(vec.w), h(vec.h) {
		}
		void operator=(const Vec4f& vec);

		SDL_Rect Get() const;
	};

	struct Color {
	public:
		unsigned char r, g, b, a;

	public:
		Color() = default;
		Color(unsigned char red, unsigned char green, unsigned char blue, unsigned char alfa)
			: r(red), g(green), b(blue), a(alfa) {
		}
	};

}