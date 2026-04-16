# Global `PTR_m_NumGangs_Cars_0094fc10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fc10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a44`

### C-like Declaration

```c
// Global Variable: PTR_m_NumGangs_Cars_0094fc10
// Address:  0x94fc10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 0a d9 00 00 00 00 00
// Decoded value:   00d90a44

pointer PTR_m_NumGangs_Cars_0094fc10 = 00d90a44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abda4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6ca248` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x4aefe8` | CCarCtrl::CreatePoliceChase | CCarCtrl | READ | No |
| `0x4ade20` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a44` | — | — | — | DATA | No |
