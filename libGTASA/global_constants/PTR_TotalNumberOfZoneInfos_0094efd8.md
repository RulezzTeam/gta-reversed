# Global `PTR_TotalNumberOfZoneInfos_0094efd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94efd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 d9 d1 00 00 00 00 00`

**Decoded Value:** `00d1d938`

### C-like Declaration

```c
// Global Variable: PTR_TotalNumberOfZoneInfos_0094efd8
// Address:  0x94efd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 d9 d1 00 00 00 00 00
// Decoded value:   00d1d938

pointer PTR_TotalNumberOfZoneInfos_0094efd8 = 00d1d938;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6130f8` | CTheZones::FillZonesWithGangColours | CTheZones | READ | No |
| `0x612bd8` | CTheZones::AssignZoneInfoForThisZone | CTheZones | READ | No |
| `0x6120e0` | CTheZones::Init | CTheZones | READ | No |
| `0x6ca358` | CPopCycle::UpdateDealerStrengths | CPopCycle | READ | No |
| `0x612aec` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x68100c` | CGangWars::Save | CGangWars | READ | No |
| `0x676eb0` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
| `0x67c9ac` | CTheZones::Save | CTheZones | READ | No |
| `0x67cb98` | CTheZones::Load | CTheZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1d938` | — | — | — | DATA | No |
