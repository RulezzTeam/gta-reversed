# Global `carReflections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e000` |
| **Type** | `char *[5]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:83

**Plate Comment:** carReflections

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a1 b8 83 00 00 00 00 00 c3 b8 83 00 00 00 00 00 cb b8 83 00 00 00 00 00 d3 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: carReflections
// Address:  0x95e000
// Type:     char *[5]
// Size:     40 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:83

// Raw bytes (hex): a1 b8 83 00 00 00 00 00 c3 b8 83 00 00 00 00 00 cb b8 83 00 00 00 00 00 d3 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00

char *[5] carReflections = 0xa1b8830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e288` | — | — | DATA | No |
| `0x474a94` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | DATA | No |
| `0x474ac0` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | DATA | No |
| `0x482aac` | CWidgetRegionResponse::Update | CWidgetRegionResponse | DATA | No |
| `0x482c8c` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | DATA | No |
| `0x482ca0` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | DATA | No |
| `0x482f14` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | DATA | No |
| `0x482fa0` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | DATA | No |
| `0x483040` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | DATA | No |
| `0x4830b8` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | DATA | No |
| `0x496e64` | CStreaming::SetLoadVehiclesInLoadScene | CStreaming | DATA | No |
| `0x4970f0` | CStreaming::LoadScene | CStreaming | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b8a1` | — | — | — | DATA | No |
