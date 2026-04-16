# Global `PTR_m_nMaxNumPeds_0094f3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f3c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 dc d8 00 00 00 00 00`

**Decoded Value:** `00d8dcf8`

### C-like Declaration

```c
// Global Variable: PTR_m_nMaxNumPeds_0094f3c0
// Address:  0x94f3c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 dc d8 00 00 00 00 00
// Decoded value:   00d8dcf8

pointer PTR_m_nMaxNumPeds_0094f3c0 = 00d8dcf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cae18` | CPopCycle::GetCurrentMaxNumPeds | CPopCycle | READ | No |
| `0x6ca114` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x65e284` | CPopCycle::Initialise | CPopCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8dcf8` | — | — | — | DATA | No |
