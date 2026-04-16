# Global `airstrip_location`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24628` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Radar.h:265

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: airstrip_location
// Address:  0xd24628
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.h:265


uchar airstrip_location;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a238` | — | — | DATA | No |
| `0x623164` | CRadar::Initialise | CRadar | WRITE | No |
| `0x6254bc` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x6254d4` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625508` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x62553c` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x6255c4` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x62560c` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625634` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x626068` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625fe4` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624984` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x6248dc` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x62496c` | CRadar::SetupAirstripBlips | CRadar | WRITE | No |
