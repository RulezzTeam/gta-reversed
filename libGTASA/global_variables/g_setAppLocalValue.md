# Global `g_setAppLocalValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd540` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_util.cpp:32

**Plate Comment:** g_setAppLocalValue

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_setAppLocalValue
// Address:  0x9bd540
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_util.cpp:32


_jmethodID * g_setAppLocalValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4323b8` | NvUtilSetLocalAppValue | — | READ | No |
| `0x41e6a8` | NvUtilInit | — | WRITE | No |
