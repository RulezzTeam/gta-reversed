# Global `GxtErrorString`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda1bd0` |
| **Type** | `GxtChar[25]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 50 bytes |

## Comments

**EOL Comment:** text.cpp:61

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GxtErrorString
// Address:  0xda1bd0
// Type:     GxtChar[25]
// Size:     50 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  text.cpp:61


GxtChar[25] GxtErrorString;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b620` | — | — | DATA | No |
| `0x337b8c` | _GLOBAL__sub_I_text.cpp | — | WRITE | No |
| `0x76e478` | CText::CText | CText | WRITE | No |
| `0x76dbd4` | CText::Get | CText | WRITE | No |
| `0x76dbc4` | CText::Get | CText | DATA | No |
