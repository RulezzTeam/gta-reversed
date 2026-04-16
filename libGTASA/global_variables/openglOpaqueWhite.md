# Global `openglOpaqueWhite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b300` |
| **Type** | `RwReal[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** opengllights.cpp:87

**Plate Comment:** openglOpaqueWhite

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: openglOpaqueWhite
// Address:  0x99b300
// Type:     RwReal[4]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  opengllights.cpp:87


RwReal[4] openglOpaqueWhite;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3cc874` | _rwOpenGLLightsEnable | — | PARAM | No |
| `0x3cc6e0` | _rwOpenGLLightsOpen | — | WRITE | No |
