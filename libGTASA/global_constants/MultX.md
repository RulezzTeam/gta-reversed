# Global `MultX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x862ef8` |
| **Type** | `float[8]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:2567

**Plate Comment:** MultX

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 3f 9a 99 59 3f 48 e1 3a 3f b8 1e 45 3f 00 00 40 3f cd cc 4c 3f 48 e1 3a 3f cd cc 4c 3f`

### C-like Declaration

```c
// Global Variable: MultX
// Address:  0x862ef8
// Type:     float[8]
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  WaterLevel.cpp:2567

// Raw bytes (hex): 00 00 80 3f 9a 99 59 3f 48 e1 3a 3f b8 1e 45 3f 00 00 40 3f cd cc 4c 3f 48 e1 3a 3f cd cc 4c 3f

float[8] MultX = 0x0000803f9a99593f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ba6a0` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | DATA | No |
| `0x7b9b68` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9be8` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba170` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba1bc` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9e60` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9f14` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba48c` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba4dc` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7bcf54` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | DATA | No |
