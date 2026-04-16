# Global `gTransformHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24830` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Radar.cpp:94

**Plate Comment:** gTransformHeading

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gTransformHeading
// Address:  0xd24830
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.cpp:94


float gTransformHeading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6245e4` | CRadar::DrawBlips | CRadar | READ | No |
| `0x623994` | CRadar::CalculateCachedSinCos | CRadar | WRITE | No |
| `0x623980` | CRadar::CalculateCachedSinCos | CRadar | WRITE | No |
| `0x626014` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x626250` | CRadar::DrawEntityBlip | CRadar | READ | No |
