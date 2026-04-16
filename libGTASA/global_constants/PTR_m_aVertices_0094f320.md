# Global `PTR_m_aVertices_0094f320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f320` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 75 db 00 00 00 00 00`

**Decoded Value:** `00db7578`

### C-like Declaration

```c
// Global Variable: PTR_m_aVertices_0094f320
// Address:  0x94f320
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 75 db 00 00 00 00 00
// Decoded value:   00db7578

pointer PTR_m_aVertices_0094f320 = 00db7578;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc310` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc3c4` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bb0f0` | CWaterLevel::TestLineAgainstWater | CWaterLevel | READ | No |
| `0x7bb684` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | READ | No |
| `0x7bab0c` | CWaterLevel::TestQuadToGetWaterLevel | CWaterLevel | READ | No |
| `0x7bad48` | CWaterLevel::TestTriangleToGetWaterLevel | CWaterLevel | READ | No |
| `0x7b99b0` | CWaterLevel::AddWaterLevelVertex | CWaterLevel | READ | No |
| `0x7b99f8` | CWaterLevel::AddWaterLevelVertex | CWaterLevel | READ | No |
| `0x7b914c` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9858` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | READ | No |
| `0x7b97a4` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | READ | No |
| `0x7b8d80` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | READ | No |
| `0x7b9010` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb7578` | — | — | — | DATA | No |
