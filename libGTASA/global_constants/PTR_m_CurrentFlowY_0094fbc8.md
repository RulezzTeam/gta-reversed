# Global `PTR_m_CurrentFlowY_0094fbc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fbc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 cc db 00 00 00 00 00`

**Decoded Value:** `00dbccf8`

### C-like Declaration

```c
// Global Variable: PTR_m_CurrentFlowY_0094fbc8
// Address:  0x94fbc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 cc db 00 00 00 00 00
// Decoded value:   00dbccf8

pointer PTR_m_CurrentFlowY_0094fbc8 = 00dbccf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc09c` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bb458` | CWaterLevel::PreRenderWater | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbccf8` | — | — | — | DATA | No |
