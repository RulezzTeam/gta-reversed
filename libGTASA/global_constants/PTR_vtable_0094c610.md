# Global `PTR_vtable_0094c610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c610` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 e7 92 00 00 00 00 00`

**Decoded Value:** `0092e7a8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094c610
// Address:  0x94c610
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 e7 92 00 00 00 00 00
// Decoded value:   0092e7a8

pointer PTR_vtable_0094c610 = 0092e7a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x54bb0c` | CEventAreaCodes::CEventAreaCodes | CEventAreaCodes | READ | No |
| `0x54bb40` | CEventAreaCodes::~CEventAreaCodes | CEventAreaCodes | READ | No |
| `0x54ef28` | CEventAreaCodes::Clone | CEventAreaCodes | READ | No |
| `0x54c334` | CEventAreaCodes::~CEventAreaCodes | CEventAreaCodes | READ | No |
| `0x54c578` | CEventLeaderEntryExit::~CEventLeaderEntryExit | CEventLeaderEntryExit | READ | No |
| `0x54c6a4` | CEventLeaderEntryExit::Clone | CEventLeaderEntryExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92e7a8` | — | — | — | DATA | No |
