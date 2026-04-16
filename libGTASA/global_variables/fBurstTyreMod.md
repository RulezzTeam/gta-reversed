# Global `fBurstTyreMod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcf8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:1405

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `b8 1e 05 3e`

**Decoded Value:** `0.1300000`

### C-like Declaration

```c
// Global Variable: fBurstTyreMod
// Address:  0x98dcf8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:1405

// Raw bytes (hex): b8 1e 05 3e
// Decoded value:   0.1300000

float fBurstTyreMod = 0.1300000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee78` | — | — | DATA | No |
| `0x7a6b38` | CVehicle::ProcessWheel | CVehicle | READ | No |
