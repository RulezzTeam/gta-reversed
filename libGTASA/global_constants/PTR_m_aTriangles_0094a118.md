# Global `PTR_m_aTriangles_0094a118`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a118` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 69 db 00 00 00 00 00`

**Decoded Value:** `00db6980`

### C-like Declaration

```c
// Global Variable: PTR_m_aTriangles_0094a118
// Address:  0x94a118
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 69 db 00 00 00 00 00
// Decoded value:   00db6980

pointer PTR_m_aTriangles_0094a118 = 00db6980;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc308` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7baab8` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | READ | No |
| `0x7baa04` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | READ | No |
| `0x7b9158` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9838` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | READ | No |
| `0x7b97a0` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | READ | No |
| `0x7b90a0` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb6980` | — | — | — | DATA | No |
