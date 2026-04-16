# Global `rect`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24880` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CRadar::DrawRadarGangOverlay(bool)::rect

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: rect
// Address:  0xd24880
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 rect;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6291ec` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x6291fc` | CRadar::DrawRadarGangOverlay | CRadar | PARAM | No |
| `0x629218` | CRadar::DrawRadarGangOverlay | CRadar | PARAM | No |
