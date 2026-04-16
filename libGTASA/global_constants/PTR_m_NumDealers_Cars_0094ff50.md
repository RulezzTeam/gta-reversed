# Global `PTR_m_NumDealers_Cars_0094ff50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ff50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a40`

### C-like Declaration

```c
// Global Variable: PTR_m_NumDealers_Cars_0094ff50
// Address:  0x94ff50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 0a d9 00 00 00 00 00
// Decoded value:   00d90a40

pointer PTR_m_NumDealers_Cars_0094ff50 = 00d90a40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abd98` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6ca23c` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x4ade1c` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a40` | — | — | — | DATA | No |
