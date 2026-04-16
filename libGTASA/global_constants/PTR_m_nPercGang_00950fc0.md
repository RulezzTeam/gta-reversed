# Global `PTR_m_nPercGang_00950fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950fc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 e2 d8 00 00 00 00 00`

**Decoded Value:** `00d8e298`

### C-like Declaration

```c
// Global Variable: PTR_m_nPercGang_00950fc0
// Address:  0x950fc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 e2 d8 00 00 00 00 00
// Decoded value:   00d8e298

pointer PTR_m_nPercGang_00950fc0 = 00d8e298;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cac70` | CPopCycle::GetCurrentPercGangs | CPopCycle | READ | No |
| `0x6ca014` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x65e2dc` | CPopCycle::Initialise | CPopCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8e298` | — | — | — | DATA | No |
