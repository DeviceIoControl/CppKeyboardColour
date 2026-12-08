// Created by DeviceIoControl

#include "stdafx.h"
#include "TranslatorFactory.h"
#include "Translators.h"

namespace
{
	std::unique_ptr<ITranslator> CreateTranslator(LANGID langId)
	{
		switch (langId)
		{
		case MAKELANGID(LANG_RUSSIAN, SUBLANG_RUSSIAN_RUSSIA):
			return std::make_unique<RussianTranslator>();

		case MAKELANGID(LANG_UKRAINIAN, SUBLANG_UKRAINIAN_UKRAINE):
			return std::make_unique<UkrainianTranslator>();

		case MAKELANGID(LANG_DUTCH, SUBLANG_DUTCH):
		case MAKELANGID(LANG_DUTCH, SUBLANG_DUTCH_BELGIAN):
			return std::make_unique<DutchTranslator>();

		case MAKELANGID(LANG_FRENCH, SUBLANG_FRENCH):
		case MAKELANGID(LANG_FRENCH, SUBLANG_FRENCH_CANADIAN):
		case MAKELANGID(LANG_FRENCH, SUBLANG_FRENCH_LUXEMBOURG):
		case MAKELANGID(LANG_FRENCH, SUBLANG_FRENCH_MONACO):
			return std::make_unique<FrenchTranslator>();

		case MAKELANGID(LANG_GERMAN, SUBLANG_GERMAN):
		case MAKELANGID(LANG_GERMAN, SUBLANG_GERMAN_AUSTRIAN):
			return std::make_unique<GermanTranslator>();

		case MAKELANGID(LANG_ITALIAN, SUBLANG_ITALIAN):
			return std::make_unique<ItalianTranslator>();

		case MAKELANGID(LANG_SWEDISH, SUBLANG_SWEDISH):
		case MAKELANGID(LANG_SWEDISH, SUBLANG_SWEDISH_FINLAND):
			return std::make_unique<SwedishTranslator>();

		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_MODERN):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_GUATEMALA):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_COSTA_RICA):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_PANAMA):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_DOMINICAN_REPUBLIC):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_VENEZUELA):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_COLOMBIA):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_PERU):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_ARGENTINA):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_BOLIVIA):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_CHILE):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_US):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_ECUADOR):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_EL_SALVADOR):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_HONDURAS):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_NICARAGUA):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_PARAGUAY):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_PUERTO_RICO):
		case MAKELANGID(LANG_SPANISH, SUBLANG_SPANISH_URUGUAY):
			return std::make_unique<SpanishTranslator>();

		case MAKELANGID(LANG_PORTUGUESE, SUBLANG_PORTUGUESE):
		case MAKELANGID(LANG_PORTUGUESE, SUBLANG_PORTUGUESE_BRAZILIAN):
			return std::make_unique<PortugueseTranslator>();

		case MAKELANGID(LANG_CHINESE_SIMPLIFIED, SUBLANG_CHINESE_SIMPLIFIED):
			return std::make_unique<ChineseSimplifiedTranslator>();

		case MAKELANGID(LANG_CHINESE_TRADITIONAL, SUBLANG_CHINESE_TRADITIONAL):
			return std::make_unique<ChineseTraditionalTranslator>();

		case MAKELANGID(LANG_KOREAN, SUBLANG_KOREAN):
			return std::make_unique<KoreanTranslator>();

		case MAKELANGID(LANG_JAPANESE, SUBLANG_JAPANESE_JAPAN):
			return std::make_unique<JapaneseTranslator>();

		case MAKELANGID(LANG_POLISH, SUBLANG_POLISH_POLAND):
			return std::make_unique<PolishTranslator>();

		case MAKELANGID(LANG_TURKISH, SUBLANG_TURKISH_TURKEY):
			return std::make_unique<TurkishTranslator>();
		}

		return nullptr;
	}
} // namespace

std::unique_ptr<ITranslator> TranslatorFactory::Create(LANGID langId)
{	
	if (auto pTranslator = CreateTranslator(langId))
	{
		return pTranslator;
	}

	return std::make_unique<EnglishTranslator>();
}