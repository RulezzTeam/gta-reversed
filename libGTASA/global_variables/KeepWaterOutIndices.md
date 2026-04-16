# Global `KeepWaterOutIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda2790` |
| **Type** | `RwImVertexIndex[6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** boat.cpp:566

**Plate Comment:** KeepWaterOutIndices

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: KeepWaterOutIndices
// Address:  0xda2790
// Type:     RwImVertexIndex[6]
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  boat.cpp:566


RwImVertexIndex[6] KeepWaterOutIndices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x78d5c4` | CBoat::Render | CBoat | WRITE | No |
| `0x78d9b0` | CBoat::Render | CBoat | PARAM | No |
| `0x78da74` | CBoat::Render | CBoat | PARAM | No |
