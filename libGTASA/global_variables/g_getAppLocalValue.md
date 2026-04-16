# Global `g_getAppLocalValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd538` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_util.cpp:31

**Plate Comment:** g_getAppLocalValue

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_getAppLocalValue
// Address:  0x9bd538
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_util.cpp:31


_jmethodID * g_getAppLocalValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432210` | NvUtilGetLocalAppValue | — | READ | No |
| `0x41e67c` | NvUtilInit | — | WRITE | No |
| `0x41e714` | NvUtilInit | — | READ | No |
| `0x41e738` | NvUtilInit | — | READ | No |
