# Global `clumpExtOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b208` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baworobj.cpp:151

**Plate Comment:** clumpExtOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: clumpExtOffset
// Address:  0x99b208
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baworobj.cpp:151


sdword clumpExtOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3c82f4` | RpClumpGetWorld | — | READ | No |
| `0x3c7df8` | RpWorldAddClump | — | READ | No |
| `0x3c7fd0` | RpWorldRemoveClump | — | READ | No |
| `0x3c75ec` | WorldInitClumpExt | — | READ | No |
| `0x3c760c` | WorldCopyClumpExt | — | READ | No |
| `0x3c7048` | _rpWorldObjRegisterExtensions | — | WRITE | No |
