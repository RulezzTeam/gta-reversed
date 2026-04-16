# Global `ForceGermanBuild`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2d634` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** osw.cpp:115

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ForceGermanBuild
// Address:  0xe2d634
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  osw.cpp:115


bool ForceGermanBuild;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951db8` | — | — | DATA | No |
| `0x80a978` | psInitialize | — | READ | No |
| `0x80aa78` | InitialiseLanguage | — | READ | No |
| `0x80add0` | OS_ApplicationInitialize | — | WRITE | No |
| `0x676470` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x46478c` | LanguageScreen::LanguageScreen | LanguageScreen | READ | No |
| `0x464830` | LanguageScreen::LanguageScreen | LanguageScreen | READ | No |
