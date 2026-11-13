#pragma once

#if defined(XJ380) && defined(STARDUSTUI_PRODUCT_I18N)
#include <xi18n.h>
static int example_language;
static inline void example_i18n_init() { example_language = xapi_GetLanguage(); }
static inline const char *example_tr(const char *key, const char *fallback)
{
    return xapi_Translate(example_language, key, fallback);
}
#else
static inline void example_i18n_init() {}
static inline const char *example_tr(const char *, const char *fallback) { return fallback; }
#endif
