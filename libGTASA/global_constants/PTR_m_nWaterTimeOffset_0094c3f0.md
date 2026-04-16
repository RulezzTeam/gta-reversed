# Global `PTR_m_nWaterTimeOffset_0094c3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c3f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 cd db 00 00 00 00 00`

**Decoded Value:** `00dbcd08`

### C-like Declaration

```c
// Global Variable: PTR_m_nWaterTimeOffset_0094c3f0
// Address:  0x94c3f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 cd db 00 00 00 00 00
// Decoded value:   00dbcd08

pointer PTR_m_nWaterTimeOffset_0094c3f0 = 00dbcd08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ba680` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | READ | No |
| `0x7b9aa0` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7ba060` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7b9d98` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7ba37c` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7bff78` | CWaterLevel::SyncWater | CWaterLevel | READ | No |
| `0x7bcf34` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbcd08` | — | — | — | DATA | No |
