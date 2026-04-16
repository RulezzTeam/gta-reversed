# Global `RELINK_TRAILER_DIFF_LIMIT_Z`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc74` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Trailer.cpp:616

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: RELINK_TRAILER_DIFF_LIMIT_Z
// Address:  0x98dc74
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Trailer.cpp:616

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float RELINK_TRAILER_DIFF_LIMIT_Z = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d08` | — | — | DATA | No |
| `0x79ee60` | CTrailer::ScanForTowLink | CTrailer | READ | No |
