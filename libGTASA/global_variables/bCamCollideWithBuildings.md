# Global `bCamCollideWithBuildings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebee` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Collision.h:224

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bCamCollideWithBuildings
// Address:  0x95ebee
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Collision.h:224

// Raw bytes (hex): 01
// Decoded value:   True

bool bCamCollideWithBuildings = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e70` | — | — | DATA | No |
| `0x4a2580` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
