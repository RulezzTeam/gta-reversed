# Global `s_FileRename`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd5b0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:18

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_FileRename
// Address:  0x9bd5b0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:18


_jmethodID * s_FileRename;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a168` | — | — | DATA | No |
| `0x432864` | AND_MovieInit | — | WRITE | No |
| `0x41c968` | OS_FileRename | — | READ | No |
| `0x41ca20` | AND_FileRename | — | READ | No |
