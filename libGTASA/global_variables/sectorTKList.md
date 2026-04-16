# Global `sectorTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bf70` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** basector.cpp:30

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `e8 00 00 00 e8 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: sectorTKList
// Address:  0x95bf70
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  basector.cpp:30

// Raw bytes (hex): e8 00 00 00 e8 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry sectorTKList = 0xe8000000e8000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950650` | — | — | DATA | No |
| `0x3b8c18` | RpWorldStreamRead | — | READ | No |
| `0x3b90bc` | WorldSectorStreamRead | — | READ | No |
| `0x3b942c` | WorldSectorStreamRead | — | PARAM | No |
| `0x3b943c` | WorldSectorStreamRead | — | PARAM | No |
| `0x3b9468` | WorldSectorStreamRead | — | PARAM | No |
| `0x3b92f8` | WorldSectorStreamRead | — | READ | No |
| `0x3b8380` | RpWorldStreamGetSize | — | PARAM | No |
| `0x3b84d4` | PlaneSectorStreamGetSize | — | PARAM | No |
| `0x3b8450` | PlaneSectorStreamGetSize | — | PARAM | No |
| `0x3b8760` | WorldSectorStreamWrite | — | PARAM | No |
| `0x3b892c` | WorldSectorStreamWrite | — | PARAM | No |
| `0x3c645c` | WorldSectorDeinstanceAll | — | PARAM | No |
| `0x3c6528` | WorldSectorDestroyRecurse | — | PARAM | No |
| `0x3c6788` | RpWorldCreate | — | READ | No |
| `0x3c68d4` | RpWorldCreate | — | PARAM | No |
| `0x3c5a10` | RpWorldSectorRegisterPlugin | — | PARAM | No |
| `0x3c5a44` | RpWorldSectorRegisterPluginStream | — | PARAM | No |
| `0x3c5a90` | RpWorldSectorSetStreamRightsCallBack | — | PARAM | No |
| `0x3c5a70` | RpWorldSectorSetStreamAlwaysCallBack | — | PARAM | No |
| `0x3c5aac` | RpWorldSectorGetPluginOffset | — | PARAM | No |
