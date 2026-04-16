# Global `s_SetLocale_0083ad24`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ad24` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 65 74 4c 6f 63 61 6c 65 00`

**Decoded Value:** `SetLocale`

### C-like Declaration

```c
// Global Variable: s_SetLocale_0083ad24
// Address:  0x83ad24
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 65 74 4c 6f 63 61 6c 65 00
// Decoded value:   SetLocale

const char* s_SetLocale_0083ad24 = "SetLocale";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x452500` | SCSetCurrentLangauge | — | PARAM | No |
| `0x46490c` | LanguageScreen::English | LanguageScreen | PARAM | No |
| `0x464974` | LanguageScreen::French | LanguageScreen | PARAM | No |
| `0x464940` | LanguageScreen::Japenese | LanguageScreen | PARAM | No |
| `0x4649dc` | LanguageScreen::German | LanguageScreen | PARAM | No |
| `0x464a10` | LanguageScreen::Spanish | LanguageScreen | PARAM | No |
| `0x4649a8` | LanguageScreen::Italian | LanguageScreen | PARAM | No |
| `0x464a44` | LanguageScreen::Russian | LanguageScreen | PARAM | No |
