# Global `LastFlash`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd2485c` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Radar.cpp:1491

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastFlash
// Address:  0xd2485c
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.cpp:1491


dword LastFlash;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x626f24` | CRadar::DrawLegend | CRadar | READ | No |
| `0x626f4c` | CRadar::DrawLegend | CRadar | WRITE | No |
