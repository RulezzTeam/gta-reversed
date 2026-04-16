# Global `_rpClumpLightExtOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b114` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baclump.cpp:200

**Plate Comment:** _rpClumpLightExtOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rpClumpLightExtOffset
// Address:  0x99b114
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baclump.cpp:200


sdword _rpClumpLightExtOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3bbdac` | RpClumpStreamRead | — | READ | No |
| `0x3bb2c8` | RpClumpStreamWrite | — | READ | No |
| `0x3bb4d0` | RpClumpStreamWrite | — | READ | No |
| `0x3bab94` | RpClumpDestroy | — | READ | No |
| `0x3bacb0` | RpClumpAddLight | — | READ | No |
| `0x3bace4` | RpClumpRemoveLight | — | READ | No |
| `0x3baed0` | RpClumpStreamGetSize | — | READ | No |
| `0x3ba0f0` | RpClumpForAllLights | — | READ | No |
| `0x3ba084` | RpClumpGetNumLights | — | READ | No |
| `0x3ba750` | RpLightGetClump | — | READ | No |
| `0x3b9fac` | _rpClumpRegisterExtensions | — | WRITE | No |
| `0x3b9fe8` | ClumpInitLightExt | — | READ | No |
