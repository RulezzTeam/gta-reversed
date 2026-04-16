# Global `PTR_m_QuadsAndTrianglesInEachBlock_0094a308`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a308` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c c5 db 00 00 00 00 00`

**Decoded Value:** `00dbc53c`

### C-like Declaration

```c
// Global Variable: PTR_m_QuadsAndTrianglesInEachBlock_0094a308
// Address:  0x94a308
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c c5 db 00 00 00 00 00
// Decoded value:   00dbc53c

pointer PTR_m_QuadsAndTrianglesInEachBlock_0094a308 = 00dbc53c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bb0d4` | CWaterLevel::TestLineAgainstWater | CWaterLevel | READ | No |
| `0x7ba94c` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | READ | No |
| `0x7b913c` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9668` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9718` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | READ | No |
| `0x7b86ec` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbc53c` | — | — | — | DATA | No |
