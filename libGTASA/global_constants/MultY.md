# Global `MultY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x862f18` |
| **Type** | `float[8]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:2568

**Plate Comment:** MultY

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 40 3f 66 66 66 3f 33 33 73 3f 85 eb 51 3f 33 33 33 3f 00 00 40 3f 66 66 66 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: MultY
// Address:  0x862f18
// Type:     float[8]
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  WaterLevel.cpp:2568

// Raw bytes (hex): 00 00 40 3f 66 66 66 3f 33 33 73 3f 85 eb 51 3f 33 33 33 3f 00 00 40 3f 66 66 66 3f 00 00 80 3f

float[8] MultY = 0x0000403f6666663f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ba6bc` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | DATA | No |
| `0x7b9bc0` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9c30` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba198` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba1d4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9ecc` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9f28` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba4bc` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba4f4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7bcf70` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | DATA | No |
