#include "Text.h"
#include "VSDL.h"

Text::Text(std::string text, TTF_Font* font, SDL_Rect dstBox, SDL_Color color)
	: font(font), dstBox(dstBox), color(color) {

	surface = TTF_RenderText_Solid(font, text.c_str(), color);
	std::cout << "Created Text surface\n";
	texture.reset(SDL_CreateTextureFromSurface(VSDL::Renderer::Get().Raw(), surface));
	std::cout << "Created Text texture\n";
	SDL_FreeSurface(surface);
	std::cout << "Deleted Text surface\n";
}

void Text::Init(std::string text, TTF_Font* font, SDL_Rect dstBox, SDL_Color color) {
	this->font = font;
	this->dstBox = dstBox;
	this->color = color;

	surface = TTF_RenderText_Solid(font, text.c_str(), color);
	std::cout << "Created Text surface\n";
	texture.reset(SDL_CreateTextureFromSurface(VSDL::Renderer::Get().Raw(), surface));
	std::cout << "Created Text texture\n";
	SDL_FreeSurface(surface);
	std::cout << "Deleted Text surface\n";
}

void Text::Render() {
	SDL_RenderCopy(VSDL::Renderer::Get().Raw(), texture.get(), NULL, &dstBox);
}

void Text::ChangeText(std::string text) {
	surface = TTF_RenderText_Solid(font, text.c_str(), color);
	std::cout << "Created Text surface\n";
	texture.reset(SDL_CreateTextureFromSurface(VSDL::Renderer::Get().Raw(), surface));
	std::cout << "Created Text texture\n";
	SDL_FreeSurface(surface);
	std::cout << "Deleted Text surface\n";
}

Text::~Text() {
	std::cout << "Deleted Text\n";
}