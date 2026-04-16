# Global `aSetPieces`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb00858` |
| **Type** | `CSetPiece[210]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 6720 bytes |

## Comments

**EOL Comment:** setpieces.h:110

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aSetPieces
// Address:  0xb00858
// Type:     CSetPiece[210]
// Size:     6720 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  setpieces.h:110


CSetPiece[210] aSetPieces;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c0e8` | — | — | DATA | No |
| `0x333ba0` | _GLOBAL__sub_I_setpieces.cpp | — | WRITE | No |
| `0x680978` | CSetPieces::Save | CSetPieces | PARAM | No |
| `0x6809c8` | CSetPieces::Load | CSetPieces | PARAM | No |
