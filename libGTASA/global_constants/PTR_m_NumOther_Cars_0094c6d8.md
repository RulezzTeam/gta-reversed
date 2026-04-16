# Global `PTR_m_NumOther_Cars_0094c6d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c6d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a4c`

### C-like Declaration

```c
// Global Variable: PTR_m_NumOther_Cars_0094c6d8
// Address:  0x94c6d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 0a d9 00 00 00 00 00
// Decoded value:   00d90a4c

pointer PTR_m_NumOther_Cars_0094c6d8 = 00d90a4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abdbc` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6ca25c` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x4ade38` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a4c` | — | — | — | DATA | No |
