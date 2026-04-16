# Global `PTR_m_fPostFx2Alpha_009517e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9517e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 97 cd 00 00 00 00 00`

**Decoded Value:** `00cd97b4`

### C-like Declaration

```c
// Global Variable: PTR_m_fPostFx2Alpha_009517e8
// Address:  0x9517e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 97 cd 00 00 00 00 00
// Decoded value:   00cd97b4

pointer PTR_m_fPostFx2Alpha_009517e8 = 00cd97b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6035bc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x602308` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d534` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd97b4` | — | — | — | DATA | No |
