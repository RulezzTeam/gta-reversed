# Global `PTR_m_QuadsAndTrianglesList_0094fc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fc50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c c6 db 00 00 00 00 00`

**Decoded Value:** `00dbc65c`

### C-like Declaration

```c
// Global Variable: PTR_m_QuadsAndTrianglesList_0094fc50
// Address:  0x94fc50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c c6 db 00 00 00 00 00
// Decoded value:   00dbc65c

pointer PTR_m_QuadsAndTrianglesList_0094fc50 = 00dbc65c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bb0d8` | CWaterLevel::TestLineAgainstWater | CWaterLevel | READ | No |
| `0x7ba9e8` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | READ | No |
| `0x7b9154` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b96a0` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b96ec` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9770` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbc65c` | — | — | — | DATA | No |
