# Global `s_event_lengthId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b60e0` |
| **Type** | `jfieldID` |
| **Section** | `.bss` |
| **Base Type** | `_jfieldID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:139

**Plate Comment:** s_event_lengthId

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_event_lengthId
// Address:  0x9b60e0
// Type:     jfieldID
// Base type: _jfieldID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:139


_jfieldID * s_event_lengthId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x429eb0` | NVEventJNIInit | — | WRITE | No |
| `0x427954` | NVEventLoadFile | — | READ | No |
