# Global `PTR_m_fPostFx2Blue_00951130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951130` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 96 cd 00 00 00 00 00`

**Decoded Value:** `00cd96fc`

### C-like Declaration

```c
// Global Variable: PTR_m_fPostFx2Blue_00951130
// Address:  0x951130
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 96 cd 00 00 00 00 00
// Decoded value:   00cd96fc

pointer PTR_m_fPostFx2Blue_00951130 = 00cd96fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603598` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6022ec` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d52c` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd96fc` | — | — | — | DATA | No |
