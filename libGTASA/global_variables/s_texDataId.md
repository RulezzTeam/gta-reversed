# Global `s_texDataId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b60f0` |
| **Type** | `jfieldID` |
| **Section** | `.bss` |
| **Base Type** | `_jfieldID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:144

**Plate Comment:** s_texDataId

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_texDataId
// Address:  0x9b60f0
// Type:     jfieldID
// Base type: _jfieldID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:144


_jfieldID * s_texDataId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x429fb4` | NVEventJNIInit | — | WRITE | No |
| `0x427a64` | NVEventGetTextureData | — | READ | No |
