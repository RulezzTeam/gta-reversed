# Global `TRAILER_TOWED_MINRATIO`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc6c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Trailer.cpp:261

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `66 66 66 3f`

**Decoded Value:** `0.9000000`

### C-like Declaration

```c
// Global Variable: TRAILER_TOWED_MINRATIO
// Address:  0x98dc6c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Trailer.cpp:261

// Raw bytes (hex): 66 66 66 3f
// Decoded value:   0.9000000

float TRAILER_TOWED_MINRATIO = 0.9000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c8e0` | — | — | DATA | No |
| `0x79ebf0` | CTrailer::ProcessControl | CTrailer | READ | No |
| `0x79ebfc` | CTrailer::ProcessControl | CTrailer | READ | No |
