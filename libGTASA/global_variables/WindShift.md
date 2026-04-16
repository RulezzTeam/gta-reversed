# Global `WindShift`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc69d8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clouds.cpp:1102

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WindShift
// Address:  0xdc69d8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.cpp:1102


float WindShift;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c3efc` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7c3f80` | CClouds::RenderBottomFromHeight | CClouds | WRITE | No |
| `0x7c4064` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7c436c` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
