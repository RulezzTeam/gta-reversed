# Global `PTR_m_fFogStart_009515d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9515d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 89 cd 00 00 00 00 00`

**Decoded Value:** `00cd8954`

### C-like Declaration

```c
// Global Variable: PTR_m_fFogStart_009515d0
// Address:  0x9515d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 89 cd 00 00 00 00 00
// Decoded value:   00cd8954

pointer PTR_m_fFogStart_009515d0 = 00cd8954;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603480` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x60210c` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d734` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd8954` | — | — | — | DATA | No |
