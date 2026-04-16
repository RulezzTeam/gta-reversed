# Global `atomicExtOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b204` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baworobj.cpp:150

**Plate Comment:** atomicExtOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: atomicExtOffset
// Address:  0x99b204
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baworobj.cpp:150


sdword atomicExtOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3c8a80` | WorldAtomicSync | — | READ | No |
| `0x3c80a8` | WorldRemoveClumpAtomic | — | READ | No |
| `0x3c79bc` | RpWorldAddAtomic | — | READ | No |
| `0x3c7a0c` | RpWorldRemoveAtomic | — | READ | No |
| `0x3c7ab4` | RpAtomicGetWorld | — | READ | No |
| `0x3c7ee4` | WorldAddClumpAtomic | — | READ | No |
| `0x3c74f0` | WorldInitAtomicExt | — | READ | No |
| `0x3c7550` | WorldDeInitAtomicExt | — | READ | No |
| `0x3c7018` | _rpWorldObjRegisterExtensions | — | WRITE | No |
