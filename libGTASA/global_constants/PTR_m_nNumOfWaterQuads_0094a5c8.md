# Global `PTR_m_nNumOfWaterQuads_0094a5c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a5c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 69 db 00 00 00 00 00`

**Decoded Value:** `00db697c`

### C-like Declaration

```c
// Global Variable: PTR_m_nNumOfWaterQuads_0094a5c8
// Address:  0x94a5c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 69 db 00 00 00 00 00
// Decoded value:   00db697c

pointer PTR_m_nNumOfWaterQuads_0094a5c8 = 00db697c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc3a8` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bb650` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | READ | No |
| `0x7b910c` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b8efc` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | READ | No |
| `0x7b86c4` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb697c` | — | — | — | DATA | No |
