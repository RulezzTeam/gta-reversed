# Global `g_hasAppLocalValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd530` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_util.cpp:30

**Plate Comment:** g_hasAppLocalValue

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_hasAppLocalValue
// Address:  0x9bd530
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_util.cpp:30


_jmethodID * g_hasAppLocalValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43233c` | NvUtilHasLocalAppValue | — | READ | No |
| `0x41e64c` | NvUtilInit | — | WRITE | No |
