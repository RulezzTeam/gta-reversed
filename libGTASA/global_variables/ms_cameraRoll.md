# Global `ms_cameraRoll`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc4d04` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clouds.h:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cameraRoll
// Address:  0xdc4d04
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.h:35


float ms_cameraRoll;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ebe0` | — | — | DATA | No |
| `0x7c32d0` | CClouds::Render | CClouds | WRITE | No |
| `0x7c335c` | CClouds::Render | CClouds | READ | No |
