# Global `PTR_m_fWaterFogHeight_0094a1c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a1c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 df 98 00 00 00 00 00`

**Decoded Value:** `0098df84`

### C-like Declaration

```c
// Global Variable: PTR_m_fWaterFogHeight_0094a1c8
// Address:  0x94a1c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 df 98 00 00 00 00 00
// Decoded value:   0098df84

pointer PTR_m_fWaterFogHeight_0094a1c8 = 0098df84;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c02f8` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7be6cc` | CWaterLevel::SetUpWaterFog | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98df84` | — | — | — | DATA | No |
