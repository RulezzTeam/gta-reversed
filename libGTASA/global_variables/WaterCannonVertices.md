# Global `WaterCannonVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21468` |
| **Type** | `RwIm3DVertex[12]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 432 bytes |

## Comments

**EOL Comment:** watercannon.cpp:40

**Plate Comment:** WaterCannonVertices

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WaterCannonVertices
// Address:  0xe21468
// Type:     RwIm3DVertex[12]
// Size:     432 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  watercannon.cpp:40


RwIm3DVertex[12] WaterCannonVertices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7efe98` | CWaterCannon::Render | CWaterCannon | WRITE | No |
| `0x7f0140` | CWaterCannon::Render | CWaterCannon | PARAM | No |
