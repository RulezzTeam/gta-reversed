# Global `fBurstSpeedMax`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcfc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:1406

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 99 3e`

**Decoded Value:** `0.3000000`

### C-like Declaration

```c
// Global Variable: fBurstSpeedMax
// Address:  0x98dcfc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:1406

// Raw bytes (hex): 9a 99 99 3e
// Decoded value:   0.3000000

float fBurstSpeedMax = 0.3000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950078` | — | — | DATA | No |
| `0x7a6b28` | CVehicle::ProcessWheel | CVehicle | READ | No |
