# Global `RELINK_TRAILER_DIFF_LIMIT_XY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc70` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Trailer.cpp:615

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `8f c2 f5 3e`

**Decoded Value:** `0.4800000`

### C-like Declaration

```c
// Global Variable: RELINK_TRAILER_DIFF_LIMIT_XY
// Address:  0x98dc70
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Trailer.cpp:615

// Raw bytes (hex): 8f c2 f5 3e
// Decoded value:   0.4800000

float RELINK_TRAILER_DIFF_LIMIT_XY = 0.4800000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df80` | — | — | DATA | No |
| `0x79ee40` | CTrailer::ScanForTowLink | CTrailer | READ | No |
