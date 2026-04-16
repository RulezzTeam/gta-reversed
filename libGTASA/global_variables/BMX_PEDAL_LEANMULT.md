# Global `BMX_PEDAL_LEANMULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf64` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Bmx.cpp:135

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `29 5c 8f 3d`

**Decoded Value:** `0.07000000`

### C-like Declaration

```c
// Global Variable: BMX_PEDAL_LEANMULT
// Address:  0x98cf64
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Bmx.cpp:135

// Raw bytes (hex): 29 5c 8f 3d
// Decoded value:   0.07000000

float BMX_PEDAL_LEANMULT = 0.07000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e7f8` | — | — | DATA | No |
| `0x78aae0` | CBmx::ProcessControl | CBmx | READ | No |
