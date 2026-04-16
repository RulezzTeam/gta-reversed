# Global `fanIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989ca2` |
| **Type** | `RwImVertexIndex[24]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** Radar.cpp:187

**Plate Comment:** fanIndices

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 01 00 02 00 00 00 02 00 03 00 00 00 03 00 04 00 00 00 04 00 05 00 00 00 05 00 06 00 00 00 06 00 07 00 00 00 07 00 08 00 00 00 08 00 09 00`

### C-like Declaration

```c
// Global Variable: fanIndices
// Address:  0x989ca2
// Type:     RwImVertexIndex[24]
// Size:     48 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Radar.cpp:187

// Raw bytes (hex): 00 00 01 00 02 00 00 00 02 00 03 00 00 00 03 00 04 00 00 00 04 00 05 00 00 00 05 00 06 00 00 00 06 00 07 00 00 00 07 00 08 00 00 00 08 00 09 00

RwImVertexIndex[24] fanIndices = 0x0000010002000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x629138` | FUN_00629008 | — | PARAM | No |
| `0x629588` | CRadar::DrawRadarMask | CRadar | PARAM | No |
| `0x62970c` | CRadar::DrawRadarMask | CRadar | PARAM | No |
| `0x628d84` | CRadar::DrawRadarSection | CRadar | PARAM | No |
