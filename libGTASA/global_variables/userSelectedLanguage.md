# Global `userSelectedLanguage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4e6c` |
| **Type** | `OSLanguageCode` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDLanguage.cpp:8

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: userSelectedLanguage
// Address:  0x9b4e6c
// Type:     OSLanguageCode
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDLanguage.cpp:8


OSLanguageCode userSelectedLanguage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ede8` | — | — | DATA | No |
| `0x41e074` | OS_LanguageUserSelected | — | WRITE | No |
