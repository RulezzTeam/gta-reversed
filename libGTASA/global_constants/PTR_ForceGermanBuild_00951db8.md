# Global `PTR_ForceGermanBuild_00951db8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951db8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 d6 e2 00 00 00 00 00`

**Decoded Value:** `00e2d634`

### C-like Declaration

```c
// Global Variable: PTR_ForceGermanBuild_00951db8
// Address:  0x951db8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 d6 e2 00 00 00 00 00
// Decoded value:   00e2d634

pointer PTR_ForceGermanBuild_00951db8 = 00e2d634;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80a974` | psInitialize | — | READ | No |
| `0x80aa74` | InitialiseLanguage | — | READ | No |
| `0x80adc4` | OS_ApplicationInitialize | — | READ | No |
| `0x676460` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x464788` | LanguageScreen::LanguageScreen | LanguageScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2d634` | — | — | — | DATA | No |
