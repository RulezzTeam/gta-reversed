# Global `PTR_GxtErrorString_0094b620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b620` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 1b da 00 00 00 00 00`

**Decoded Value:** `00da1bd0`

### C-like Declaration

```c
// Global Variable: PTR_GxtErrorString_0094b620
// Address:  0x94b620
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 1b da 00 00 00 00 00
// Decoded value:   00da1bd0

pointer PTR_GxtErrorString_0094b620 = 00da1bd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x337b68` | _GLOBAL__sub_I_text.cpp | — | READ | No |
| `0x76e46c` | CText::CText | CText | READ | No |
| `0x76dbc4` | CText::Get | CText | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xda1bd0` | — | — | — | DATA | No |
