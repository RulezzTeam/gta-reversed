# Global `PTR_m_nWaterFogAlpha_0094ff10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ff10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 99 cd 00 00 00 00 00`

**Decoded Value:** `00cd99dc`

### C-like Declaration

```c
// Global Variable: PTR_m_nWaterFogAlpha_0094ff10
// Address:  0x94ff10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 99 cd 00 00 00 00 00
// Decoded value:   00cd99dc

pointer PTR_m_nWaterFogAlpha_0094ff10 = 00cd99dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x602358` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d540` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd99dc` | — | — | — | DATA | No |
