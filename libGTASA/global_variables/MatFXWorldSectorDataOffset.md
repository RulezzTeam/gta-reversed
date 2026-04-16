# Global `MatFXWorldSectorDataOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99475c` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rpmatfx.cpp:142

**Plate Comment:** MatFXWorldSectorDataOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MatFXWorldSectorDataOffset
// Address:  0x99475c
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  rpmatfx.cpp:142


sdword MatFXWorldSectorDataOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35a9ec` | MatFXWorldSectorConstructor | — | READ | No |
| `0x35a9fc` | MatFXWorldSectorDestructor | — | READ | No |
| `0x35aa58` | MatFXWorldSectorStreamRead | — | READ | No |
| `0x35aa0c` | MatFXWorldSectorCopy | — | READ | No |
| `0x35aaa4` | MatFXWorldSectorStreamWrite | — | READ | No |
| `0x35aacc` | MatFXWorldSectorStreamGetSize | — | READ | No |
| `0x35ab50` | RpMatFXWorldSectorEnableEffects | — | READ | No |
| `0x35ab90` | RpMatFXWorldSectorQueryEffects | — | READ | No |
| `0x359cbc` | RpMatFXPluginAttach | — | WRITE | No |
