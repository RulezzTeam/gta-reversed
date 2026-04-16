# Global `old_offset_pos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24848` |
| **Type** | `int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Radar.cpp:1161

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: old_offset_pos
// Address:  0xd24848
// Type:     int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.cpp:1161


sword old_offset_pos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x62562c` | CRadar::DrawEntityBlip | CRadar | WRITE | No |
| `0x625760` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x62577c` | CRadar::DrawEntityBlip | CRadar | WRITE | No |
