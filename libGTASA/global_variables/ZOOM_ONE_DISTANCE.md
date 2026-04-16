# Global `ZOOM_ONE_DISTANCE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985470` |
| **Type** | `float[5]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** Camera.cpp:241

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 bf cd cc 4c be cd cc 4c c0 cd cc 4c 3d 71 3d 1a c0`

### C-like Declaration

```c
// Global Variable: ZOOM_ONE_DISTANCE
// Address:  0x985470
// Type:     float[5]
// Size:     20 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:241

// Raw bytes (hex): 00 00 80 bf cd cc 4c be cd cc 4c c0 cd cc 4c 3d 71 3d 1a c0

float[5] ZOOM_ONE_DISTANCE = 0x000080bfcdcc4cbe;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f38` | — | — | DATA | No |
| `0x5b7874` | CCamera::CamControl | CCamera | DATA | No |
| `0x92f9d0` | — | — | DATA | No |
