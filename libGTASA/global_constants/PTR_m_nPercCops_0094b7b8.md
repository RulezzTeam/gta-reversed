# Global `PTR_m_nPercCops_0094b7b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b7b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 e4 d8 00 00 00 00 00`

**Decoded Value:** `00d8e478`

### C-like Declaration

```c
// Global Variable: PTR_m_nPercCops_0094b7b8
// Address:  0x94b7b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 e4 d8 00 00 00 00 00
// Decoded value:   00d8e478

pointer PTR_m_nPercCops_0094b7b8 = 00d8e478;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cacb4` | CPopCycle::GetCurrentPercCops | CPopCycle | READ | No |
| `0x6ca018` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x65e2f0` | CPopCycle::Initialise | CPopCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8e478` | — | — | — | DATA | No |
