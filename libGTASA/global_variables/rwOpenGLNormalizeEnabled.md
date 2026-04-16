# Global `_rwOpenGLNormalizeEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b2e8` |
| **Type** | `RwBool` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** opengllights.cpp:113

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rwOpenGLNormalizeEnabled
// Address:  0x99b2e8
// Type:     RwBool
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  opengllights.cpp:113


sdword _rwOpenGLNormalizeEnabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b358` | — | — | DATA | No |
| `0x3cc0d0` | openglWorldSectorAllInOneNode | — | READ | No |
| `0x3cc0e0` | openglWorldSectorAllInOneNode | — | WRITE | No |
| `0x3cc744` | _rwOpenGLLightsOpen | — | WRITE | No |
