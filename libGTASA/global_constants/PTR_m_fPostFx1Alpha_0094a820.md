# Global `PTR_m_fPostFx1Alpha_0094a820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a820` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 94 cd 00 00 00 00 00`

**Decoded Value:** `00cd94d4`

### C-like Declaration

```c
// Global Variable: PTR_m_fPostFx1Alpha_0094a820
// Address:  0x94a820
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 94 cd 00 00 00 00 00
// Decoded value:   00cd94d4

pointer PTR_m_fPostFx1Alpha_0094a820 = 00cd94d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603520` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x602298` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d530` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd94d4` | — | — | — | DATA | No |
