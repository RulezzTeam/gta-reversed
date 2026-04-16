# Global `PTR_m_aQuads_00950c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950c50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 69 db 00 00 00 00 00`

**Decoded Value:** `00db69b0`

### C-like Declaration

```c
// Global Variable: PTR_m_aQuads_00950c50
// Address:  0x950c50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 69 db 00 00 00 00 00
// Decoded value:   00db69b0

pointer PTR_m_aQuads_00950c50 = 00db69b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc3bc` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bb0dc` | CWaterLevel::TestLineAgainstWater | CWaterLevel | READ | No |
| `0x7bb66c` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | READ | No |
| `0x7ba97c` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | READ | No |
| `0x7baa08` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | READ | No |
| `0x7b9140` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9748` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | READ | No |
| `0x7b97a8` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | READ | No |
| `0x7b8f10` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb69b0` | — | — | — | DATA | No |
