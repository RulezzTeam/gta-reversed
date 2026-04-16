# Global `PTR_aSetPieces_0094c0e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c0e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 08 b0 00 00 00 00 00`

**Decoded Value:** `00b00858`

### C-like Declaration

```c
// Global Variable: PTR_aSetPieces_0094c0e8
// Address:  0x94c0e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 08 b0 00 00 00 00 00
// Decoded value:   00b00858

pointer PTR_aSetPieces_0094c0e8 = 00b00858;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x333b94` | _GLOBAL__sub_I_setpieces.cpp | — | READ | No |
| `0x680978` | CSetPieces::Save | CSetPieces | READ | No |
| `0x6809c8` | CSetPieces::Load | CSetPieces | READ | No |
| `0x52ccb8` | CSetPieces::AddOne | CSetPieces | READ | No |
| `0x52cd94` | CSetPieces::Update | CSetPieces | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb00858` | — | — | — | DATA | No |
