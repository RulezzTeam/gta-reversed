# Global `PTR_FinishAnimCB_0094c9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c9a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 35 74 00 00 00 00 00`

**Decoded Value:** `00743598`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimCB_0094c9a0
// Address:  0x94c9a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 35 74 00 00 00 00 00
// Decoded value:   00743598

pointer PTR_FinishAnimCB_0094c9a0 = 00743598;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x743468` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | READ | No |
| `0x7434a0` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | READ | No |
| `0x743374` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | READ | No |
| `0x7431cc` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | READ | No |
| `0x7436c8` | CTaskInteriorSitAtDesk::StartRandomLoopAnim | CTaskInteriorSitAtDesk | READ | No |
| `0x743798` | CTaskInteriorSitAtDesk::StartRandomOneOffAnim | CTaskInteriorSitAtDesk | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x743598` | CTaskInteriorSitAtDesk::FinishAnimCB | — | — | DATA | No |
