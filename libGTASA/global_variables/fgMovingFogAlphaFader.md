# Global `fgMovingFogAlphaFader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dfec` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clouds.cpp:2602

**Plate Comment:** fgMovingFogAlphaFader

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: fgMovingFogAlphaFader
// Address:  0x98dfec
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  clouds.cpp:2602

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float fgMovingFogAlphaFader = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c55bc` | CClouds::MovingFogRender | CClouds | READ | No |
| `0x7c55c8` | CClouds::MovingFogRender | CClouds | WRITE | No |
| `0x7c55d4` | CClouds::MovingFogRender | CClouds | WRITE | No |
| `0x7c57a8` | CClouds::MovingFogRender | CClouds | READ | No |
| `0x7c5670` | CClouds::MovingFogRender | CClouds | WRITE | No |
| `0x7c55e0` | CClouds::MovingFogRender | CClouds | READ | No |
| `0x7c55f0` | CClouds::MovingFogRender | CClouds | WRITE | No |
| `0x7c55fc` | CClouds::MovingFogRender | CClouds | WRITE | No |
