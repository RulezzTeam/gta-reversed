# Global `m_fTrailerDampingForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc68` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Trailer.h:28

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3d`

**Decoded Value:** `0.1000000`

### C-like Declaration

```c
// Global Variable: m_fTrailerDampingForce
// Address:  0x98dc68
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Trailer.h:28

// Raw bytes (hex): cd cc cc 3d
// Decoded value:   0.1000000

float m_fTrailerDampingForce = 0.1000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951410` | — | — | DATA | No |
| `0x79f144` | CTrailer::ProcessSuspension | CTrailer | READ | No |
| `0x79f1d8` | CTrailer::ProcessSuspension | CTrailer | READ | No |
