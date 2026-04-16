# Global `CloudRotation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc4cf0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clouds.h:29

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CloudRotation
// Address:  0xdc4cf0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.h:29


float CloudRotation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b360` | — | — | DATA | No |
| `0x7c2aa8` | CClouds::Update | CClouds | READ | No |
| `0x7c2adc` | CClouds::Update | CClouds | WRITE | No |
| `0x7c27b0` | CClouds::Init | CClouds | WRITE | No |
