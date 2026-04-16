# Global `g_globalThiz`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd550` |
| **Type** | `jobject.conflict` |
| **Section** | `.bss` |
| **Base Type** | `_jobject *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_util.cpp:34

**Plate Comment:** g_globalThiz

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_globalThiz
// Address:  0x9bd550
// Type:     jobject.conflict
// Base type: _jobject *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_util.cpp:34


_jobject * g_globalThiz;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432274` | NvUtilGetStringValue | — | READ | No |
| `0x4323b4` | NvUtilSetLocalAppValue | — | READ | No |
| `0x432338` | NvUtilHasLocalAppValue | — | READ | No |
| `0x41e70c` | NvUtilInit | — | WRITE | No |
