# Global `gRadiusScalarForLengthToVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985c3c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:16274

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `10 7a 96 3e`

**Decoded Value:** `0.2939000`

### C-like Declaration

```c
// Global Variable: gRadiusScalarForLengthToVehicle
// Address:  0x985c3c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:16274

// Raw bytes (hex): 10 7a 96 3e
// Decoded value:   0.2939000

float gRadiusScalarForLengthToVehicle = 0.2939000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e4d0` | — | — | DATA | No |
| `0x5b0a08` | CCamera::CameraColDetAndReact | CCamera | READ | No |
