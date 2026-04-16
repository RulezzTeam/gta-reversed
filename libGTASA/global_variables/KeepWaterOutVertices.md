# Global `KeepWaterOutVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda2700` |
| **Type** | `RwIm3DVertex[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 144 bytes |

## Comments

**EOL Comment:** boat.cpp:567

**Plate Comment:** KeepWaterOutVertices

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: KeepWaterOutVertices
// Address:  0xda2700
// Type:     RwIm3DVertex[4]
// Size:     144 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  boat.cpp:567


RwIm3DVertex[4] KeepWaterOutVertices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x78d8f8` | CBoat::Render | CBoat | WRITE | No |
| `0x78d994` | CBoat::Render | CBoat | PARAM | No |
| `0x78d9e0` | CBoat::Render | CBoat | WRITE | No |
| `0x78da58` | CBoat::Render | CBoat | PARAM | No |
| `0x78d7e0` | CBoat::Render | CBoat | WRITE | No |
| `0x78d784` | CBoat::Render | CBoat | WRITE | No |
