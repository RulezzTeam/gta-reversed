# Global `PTR_m_CurrentDesiredFlowY_009517a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9517a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 cd db 00 00 00 00 00`

**Decoded Value:** `00dbcd00`

### C-like Declaration

```c
// Global Variable: PTR_m_CurrentDesiredFlowY_009517a8
// Address:  0x9517a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 cd db 00 00 00 00 00
// Decoded value:   00dbcd00

pointer PTR_m_CurrentDesiredFlowY_009517a8 = 00dbcd00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bb454` | CWaterLevel::PreRenderWater | CWaterLevel | READ | No |
| `0x7bb68c` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | READ | No |
| `0x7bb928` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbcd00` | — | — | — | DATA | No |
