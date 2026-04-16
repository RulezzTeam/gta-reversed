# Global `PTR_m_bWaterFog_0094aea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aea0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 df 98 00 00 00 00 00`

**Decoded Value:** `0098df74`

### C-like Declaration

```c
// Global Variable: PTR_m_bWaterFog_0094aea0
// Address:  0x94aea0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 df 98 00 00 00 00 00
// Decoded value:   0098df74

pointer PTR_m_bWaterFog_0094aea0 = 0098df74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c0290` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7be628` | CWaterLevel::SetUpWaterFog | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98df74` | — | — | — | DATA | No |
