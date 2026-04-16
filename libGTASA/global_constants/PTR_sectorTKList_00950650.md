# Global `PTR_sectorTKList_00950650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950650` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 bf 95 00 00 00 00 00`

**Decoded Value:** `0095bf70`

### C-like Declaration

```c
// Global Variable: PTR_sectorTKList_00950650
// Address:  0x950650
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 bf 95 00 00 00 00 00
// Decoded value:   0095bf70

pointer PTR_sectorTKList_00950650 = 0095bf70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b8c0c` | RpWorldStreamRead | — | READ | No |
| `0x3b90b4` | WorldSectorStreamRead | — | READ | No |
| `0x3b9424` | WorldSectorStreamRead | — | READ | No |
| `0x3b9468` | WorldSectorStreamRead | — | READ | No |
| `0x3b8380` | RpWorldStreamGetSize | — | READ | No |
| `0x3b84d4` | PlaneSectorStreamGetSize | — | READ | No |
| `0x3b8450` | PlaneSectorStreamGetSize | — | READ | No |
| `0x3b8760` | WorldSectorStreamWrite | — | READ | No |
| `0x3b892c` | WorldSectorStreamWrite | — | READ | No |
| `0x3c645c` | WorldSectorDeinstanceAll | — | READ | No |
| `0x3c6528` | WorldSectorDestroyRecurse | — | READ | No |
| `0x3c6780` | RpWorldCreate | — | READ | No |
| `0x3c68d4` | RpWorldCreate | — | READ | No |
| `0x3c59f8` | RpWorldSectorRegisterPlugin | — | READ | No |
| `0x3c5a30` | RpWorldSectorRegisterPluginStream | — | READ | No |
| `0x3c5a80` | RpWorldSectorSetStreamRightsCallBack | — | READ | No |
| `0x3c5a60` | RpWorldSectorSetStreamAlwaysCallBack | — | READ | No |
| `0x3c5aa0` | RpWorldSectorGetPluginOffset | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95bf70` | — | — | — | DATA | No |
