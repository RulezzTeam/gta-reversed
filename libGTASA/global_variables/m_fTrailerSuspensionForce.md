# Global `m_fTrailerSuspensionForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc64` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Trailer.h:27

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 c0 3f`

**Decoded Value:** `1.5`

### C-like Declaration

```c
// Global Variable: m_fTrailerSuspensionForce
// Address:  0x98dc64
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Trailer.h:27

// Raw bytes (hex): 00 00 c0 3f
// Decoded value:   1.5

float m_fTrailerSuspensionForce = 1.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94de20` | — | — | DATA | No |
| `0x79ef88` | CTrailer::ProcessSuspension | CTrailer | READ | No |
| `0x79f030` | CTrailer::ProcessSuspension | CTrailer | READ | No |
| `0x79ea8c` | CTrailer::SetupSuspensionLines | CTrailer | READ | No |
