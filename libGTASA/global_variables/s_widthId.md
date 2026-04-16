# Global `s_widthId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b60f8` |
| **Type** | `jfieldID` |
| **Section** | `.bss` |
| **Base Type** | `_jfieldID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:142

**Plate Comment:** s_widthId

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_widthId
// Address:  0x9b60f8
// Type:     jfieldID
// Base type: _jfieldID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:142


_jfieldID * s_widthId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x429f68` | NVEventJNIInit | — | WRITE | No |
| `0x427a84` | NVEventGetTextureData | — | READ | No |
