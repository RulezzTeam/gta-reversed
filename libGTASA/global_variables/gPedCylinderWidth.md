# Global `gPedCylinderWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985c38` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:16233

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: gPedCylinderWidth
// Address:  0x985c38
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:16233

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float gPedCylinderWidth = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bea0` | — | — | DATA | No |
| `0x4a227c` | CCollision::CheckCameraCollisionPeds | CCollision | READ | No |
