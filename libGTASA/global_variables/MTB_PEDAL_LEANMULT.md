# Global `MTB_PEDAL_LEANMULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf6c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Bmx.cpp:138

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 a3 3c`

**Decoded Value:** `0.02000000`

### C-like Declaration

```c
// Global Variable: MTB_PEDAL_LEANMULT
// Address:  0x98cf6c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Bmx.cpp:138

// Raw bytes (hex): 0a d7 a3 3c
// Decoded value:   0.02000000

float MTB_PEDAL_LEANMULT = 0.02000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d738` | — | — | DATA | No |
| `0x78aae0` | CBmx::ProcessControl | CBmx | READ | No |
