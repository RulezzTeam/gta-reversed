# Global `s_heightId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b6100` |
| **Type** | `jfieldID` |
| **Section** | `.bss` |
| **Base Type** | `_jfieldID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:143

**Plate Comment:** s_heightId

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_heightId
// Address:  0x9b6100
// Type:     jfieldID
// Base type: _jfieldID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:143


_jfieldID * s_heightId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x429f90` | NVEventJNIInit | — | WRITE | No |
| `0x427aa8` | NVEventGetTextureData | — | READ | No |
