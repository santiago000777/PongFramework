#include "VSDL.h"
#include <iostream>

namespace VSDL {

	void Print() {
		std::cout << "Hi, from print function!\n";
	}

	bool WasPressedKey(short key) {
		short i = GetAsyncKeyState(toupper(key));
		if ((i & 0x0001) == 0) {
			return false;
		}
		return true;
	}

	bool PressedKey(short key) {
		short i = GetAsyncKeyState(toupper(key));
		if ((i & 0x8000) == 0) {
			return false;
		}
		return true;
	}

	void Vec2::operator+=(const Vec2& vec) {
		this->x += vec.x;
		this->y += vec.y;
	}

	Vec2& Vec2::operator+(Vec2 vec) {
		vec += *this;
		return vec;
	}

	void Vec2::operator*=(float f) {
		this->x *= f;
		this->y *= f;
	}

	void Vec4f::operator=(const Vec4f& vec) {
		x = vec.x;
		y = vec.y;
		w = vec.w;
		h = vec.h;
	}

	SDL_Rect Vec4f::Get() const {
		return { (int)roundf(this->x), (int)roundf(this->y), (int)roundf(this->w), (int)roundf(this->h) };
	}
}