# Global `gpMoonMask`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc4ce8` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** clouds.cpp:78

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpMoonMask
// Address:  0xdc4ce8
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.cpp:78


RwTexture * gpMoonMask;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e750` | — | — | DATA | No |
| `0x7c2d3c` | CClouds::Render | CClouds | READ | No |
| `0x7c2788` | CClouds::Init | CClouds | WRITE | No |
