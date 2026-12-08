// Created by DeviceIoControl

#pragma once
#include "ITranslator.h"
#include "../LogLevel.h"

#define TURKISH_PROGRAM_NAME L"CLEVO Klavye Renkleri Aracı"

class TurkishTranslator
	: public ITranslator
{
public:
	TurkishTranslator() = default;
	~TurkishTranslator() override = default;

	std::wstring Translate(const std::wstring& msg) override;
	std::wstring Translate(LogLevel level) override;
	bool IsCompatible(LANGID langId) const override;

private:
	std::unordered_map<std::wstring, std::wstring> m_mapping
	{
		{ RELEASE_BUILD_STRING, MAKE_RELEASE_BUILD_STRING(TURKISH_PROGRAM_NAME, L"DeviceIoControl tarafından oluşturuldu.") },
		{ TEST_BUILD_STRING, MAKE_NONRELEASE_BUILD_STRING(TURKISH_PROGRAM_NAME, L"Test Sürümü" , L"DeviceIoControl tarafından oluşturuldu.")},
		{ DEBUG_BUILD_STRING, MAKE_NONRELEASE_BUILD_STRING(TURKISH_PROGRAM_NAME, L"Hata Ayıklama Derlemesi" , L"DeviceIoControl tarafından oluşturuldu.")},
		{ L"Detected Model ID: 0x%08X", L"Algılanan Model Kimliği: 0x%08X" },
		{ L"Host Devices: %s", L"Ana Bilgisayar Cihazları: %s" },
		{ L"Keyboard Type: %s", L"Klavye Türü: %s" },
		{ L"Model Name: %s", L"Model Adı: %s" },
		{ L"Custom speed: %0.f%%\n", L"Özel hız: %0.f%%\n" },
		{ L"Device monitor mode enabled! (Performance may be affected)", L"Cihaz izleme modu etkinleştirildi! (Performans etkilenebilir)"},
		{ L"{%s} - Code: 0x%08X -> %s Colour: (RED: 0x%08X), (GREEN: 0x%08X), (BLUE: 0x%08X)", L"{%s} - Kod : 0x%08X -> %s Renk : (KIRMIZI : 0x%08X), (YEŞİL : 0x%08X), (MAVİ : 0x%08X)"},
		{ L"Speed value out of range (1-250) - Will use default speed.", L"Hız değeri aralık dışında (1-250) - Varsayılan hız kullanılacak." },
		{ L"Playing '%s' animation...", L"'%s' animasyonu oynatılıyor..."},
		{ L"'%s' animation is not supported on this system.", L"'%s' animasyonu bu sistemde desteklenmiyor."},
		{ L"Cannot load %s. Please ensure the DLL is within the same directory!", L"%s yüklenemiyor. Lütfen DLL dosyasının aynı dizin içinde bulunduğundan emin olun!" },
		{ L"Cannot load clevomof.dll.\nPlease ensure the DLL is registered correctly.", L"clevomof.dll dosyası yüklenemiyor.\nLütfen DLL dosyasının doğru şekilde kayıtlı olduğundan emin olun."},
		{ L"Cannot load clevomof.dll.", L"clevomof.dll yüklenemiyor." },
		{ L"Cannot load clevomof.dll.\nPlease ensure the DLL is at: %s", L"clevomof.dll yüklenemiyor.\nLütfen DLL dosyasının şu konumda olduğundan emin olun: %s"},
		{ L"CLEVOMOF.dll is registered - Failed to access code.\nPlease restart your system and try again.", L"CLEVOMOF.dll est enregistré – Échec de l’accès au code.\nVeuillez redémarrer votre système et réessayer."},
		{ L"Turning backlights on.", L"Arka aydınlatmalar açılıyor."},
		{ L"Turning backlights off.", L"Arka aydınlatmalar kapatılıyor."},
		{ L"This operation is not supported on this system.", L"Bu işlem, bu sistemde desteklenmemektedir." },
		{ L"Playing Inbuilt Keyboard animation...", L"Dahili klavye animasyonu oynatılıyor..." },
		{ L"Setting user provided colour...", L"Kullanıcının sağladığı renk ayarlanıyor..." },
		{ L"This operation is not supported on this keyboard type.", L"Bu işlem, bu klavye türünde desteklenmemektedir."},
		{ L"Invalid argument: Must specify 3 hexadecimal colour values.", L"Geçersiz argüman: 3 adet onaltılık (heksadesimal) renk değeri belirtilmelidir." },
		{ L"Setting user provided zone colours...", L"Kullanıcı tarafından sağlanan bölge renkleri ayarlanıyor..." },
		{ L"Setting user provided lightbar colour...", L"Kullanıcı tarafından sağlanan ışık çubuğu rengi ayarlanıyor..." },
		{ L"An invalid command was provided.", L"Geçersiz bir komut girildi." },
		{ L"Exiting...", L"Çıkılıyor..." },
		{ L"Invalid inbuilt animation name was provided.", L"Geçersiz bir yerleşik animasyon adı sağlandı." },
		{ L"Invalid theme command.", L"Geçersiz tema komutu." },
		{ L"Invalid animation name was provided!", L"Geçersiz animasyon adı sağlandı!" },
		{ L"Failed to parse speed input! Fallback to default speed.", L"Hız girişi ayrıştırılamadı! Varsayılan hıza dönülüyor." },
		{ L"You can only have 1 instance of this program running. Please close any other instances.", L"Bu programın yalnızca 1 örneği çalışabilir. Lütfen diğer örnekleri kapatın." },
		{ L"This system is not supported.\nPlease request for support using the following URL: https://github.com/DeviceIoControl/CppKeyboardColour/issues/new/choose.", L"Bu sistem desteklenmemektedir.\nLütfen şu URL'yi kullanarak destek talebinde bulunun: https://github.com/DeviceIoControl/CppKeyboardColour/issues/new/choose." },
		{ L"Cannot enable hidden mode with Device monitor mode enabled.", L"Cihaz izleme modu etkinken gizli mod açılamaz." },
		{ L"Invalid command line. Command is: CLEVO_KeyboardColour.exe theme/inbuilt/backlight/lightbar/colour(s) [<themeName>/<hexColour>] [--once] [--speed] <speed> [--dmm] [--hide]", L"Geçersiz komut satırı. Komut şu şekildedir: CLEVO_KeyboardColour.exe theme/inbuilt/backlight/lightbar/colour(s) [<temaAdı>/<onaltılıkRenk>] [--once] [--speed] <hız> [--dmm] [--hide]" },
		{ L"Cannot communicate with the requested device.", L"İstenen cihazla iletişim kurulamıyor." },
		{ L"Failed to detect the host's RGB devices.", L"Ana bilgisayardaki RGB aygıtları algılanamadı." },
		{ L"Failed to detected Model ID.", L"Model Kimliği tespit edilemedi." },
		{ L"\nPress ENTER to exit.", L"\nÇıkmak için ENTER tuşuna basın." },
		{ L"Device monitor mode is not configured correctly! Fallback to default mode.", L"Cihaz izleme modu doğru yapılandırılmamış! Varsayılan moda dönülüyor." },
		{ L"{%s} - %s failed with error status: 0x%08x.", L"{%s} - %s hata durumuyla başarısız oldu: 0x%08x." }
	};
};