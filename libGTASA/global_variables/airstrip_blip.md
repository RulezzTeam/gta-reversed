# Global `airstrip_blip`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24624` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Radar.h:264

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: airstrip_blip
// Address:  0xd24624
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.h:264


sdword airstrip_blip;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fb58` | — | — | DATA | No |
| `0x62315c` | CRadar::Initialise | CRadar | WRITE | No |
| `0x6246b8` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x624730` | CRadar::SetupAirstripBlips | CRadar | WRITE | No |
| `0x624768` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x624a28` | CRadar::SetupAirstripBlips | CRadar | WRITE | No |
| `0x6248e8` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x624968` | CRadar::SetupAirstripBlips | CRadar | WRITE | No |
