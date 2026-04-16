# Global `fBike1stPersonOffsetZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985854` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:4775

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 19 3e`

**Decoded Value:** `0.1500000`

### C-like Declaration

```c
// Global Variable: fBike1stPersonOffsetZ
// Address:  0x985854
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:4775

// Raw bytes (hex): 9a 99 19 3e
// Decoded value:   0.1500000

float fBike1stPersonOffsetZ = 0.1500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949f38` | — | — | DATA | No |
| `0x5a8458` | CCam::Process_1stPerson | CCam | READ | No |
| `0x5a84fc` | CCam::Process_1stPerson | CCam | READ | No |
