# Global `MI_POOL_CUE_BALL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986314` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:217

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_POOL_CUE_BALL
// Address:  0x986314
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:217

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_POOL_CUE_BALL = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950740` | — | — | DATA | No |
| `0x653668` | MatchAllModelStrings | — | PARAM | No |
| `0x5e0d98` | CPhysical::SetDamagedPieceRecord | CPhysical | READ | No |
| `0x65ec28` | InitModelIndices | — | WRITE | No |
