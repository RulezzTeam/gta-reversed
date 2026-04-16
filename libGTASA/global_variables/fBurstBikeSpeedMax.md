# Global `fBurstBikeSpeedMax`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dd10` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:1768

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `8f c2 f5 3d`

**Decoded Value:** `0.1200000`

### C-like Declaration

```c
// Global Variable: fBurstBikeSpeedMax
// Address:  0x98dd10
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:1768

// Raw bytes (hex): 8f c2 f5 3d
// Decoded value:   0.1200000

float fBurstBikeSpeedMax = 0.1200000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a520` | — | — | DATA | No |
| `0x7a7118` | CVehicle::ProcessBikeWheel | CVehicle | READ | No |
