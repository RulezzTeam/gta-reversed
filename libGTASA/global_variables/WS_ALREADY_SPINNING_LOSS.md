# Global `WS_ALREADY_SPINNING_LOSS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dd08` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:1409

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c 3e`

**Decoded Value:** `0.2000000`

### C-like Declaration

```c
// Global Variable: WS_ALREADY_SPINNING_LOSS
// Address:  0x98dd08
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:1409

// Raw bytes (hex): cd cc 4c 3e
// Decoded value:   0.2000000

float WS_ALREADY_SPINNING_LOSS = 0.2000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c3b0` | — | — | DATA | No |
| `0x7a6acc` | CVehicle::ProcessWheel | CVehicle | READ | No |
| `0x7a6d94` | CVehicle::ProcessWheel | CVehicle | READ | No |
