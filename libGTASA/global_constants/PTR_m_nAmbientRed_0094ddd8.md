# Global `PTR_m_nAmbientRed_0094ddd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ddd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 76 cd 00 00 00 00 00`

**Decoded Value:** `00cd76a4`

### C-like Declaration

```c
// Global Variable: PTR_m_nAmbientRed_0094ddd8
// Address:  0x94ddd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 76 cd 00 00 00 00 00
// Decoded value:   00cd76a4

pointer PTR_m_nAmbientRed_0094ddd8 = 00cd76a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60334c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x601e78` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d74c` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd76a4` | — | — | — | DATA | No |
