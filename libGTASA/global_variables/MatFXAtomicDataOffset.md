# Global `MatFXAtomicDataOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x994758` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rpmatfx.cpp:141

**Plate Comment:** MatFXAtomicDataOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MatFXAtomicDataOffset
// Address:  0x994758
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  rpmatfx.cpp:141


sdword MatFXAtomicDataOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35a8f0` | MatFXAtomicConstructor | — | READ | No |
| `0x35a900` | MatFXAtomicDestructor | — | READ | No |
| `0x35a95c` | MatFXAtomicStreamRead | — | READ | No |
| `0x35a910` | MatFXAtomicCopy | — | READ | No |
| `0x35a9a8` | MatFXAtomicStreamWrite | — | READ | No |
| `0x35a9d0` | MatFXAtomicStreamGetSize | — | READ | No |
| `0x35aaf4` | RpMatFXAtomicEnableEffects | — | READ | No |
| `0x35ab34` | RpMatFXAtomicQueryEffects | — | READ | No |
| `0x359c68` | RpMatFXPluginAttach | — | WRITE | No |
