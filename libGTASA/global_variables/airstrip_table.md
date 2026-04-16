# Global `airstrip_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989860` |
| **Type** | `sAirStripStruct[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** Radar.cpp:105

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 c0 da 44 00 e0 1b c5 00 00 34 43 00 00 7a 44 00 a0 ab c4 00 00 f0 42 00 80 9d 43 00 80 bb 44 00 c0 b8 44 00 a0 b6 44 00 00 b4 42 00 00 96 44 00 00 2f 43 00 60 1c 45 00 00 34 43 00 00 7a 44`

### C-like Declaration

```c
// Global Variable: airstrip_table
// Address:  0x989860
// Type:     sAirStripStruct[4]
// Size:     64 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Radar.cpp:105

// Raw bytes (hex): 00 c0 da 44 00 e0 1b c5 00 00 34 43 00 00 7a 44 00 a0 ab c4 00 00 f0 42 00 80 9d 43 00 80 bb 44 00 c0 b8 44 00 a0 b6 44 00 00 b4 42 00 00 96 44 00 00 2f 43 00 60 1c 45 00 00 34 43 00 00 7a 44

sAirStripStruct[4] airstrip_table = 0x00c0da4400e01bc5;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d5a8` | — | — | DATA | No |
| `0x6254c8` | CRadar::DrawEntityBlip | CRadar | DATA | No |
| `0x6254f4` | CRadar::DrawEntityBlip | CRadar | DATA | No |
| `0x624990` | CRadar::SetupAirstripBlips | CRadar | DATA | No |
| `0x624788` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x6247a0` | CRadar::SetupAirstripBlips | CRadar | READ | No |
