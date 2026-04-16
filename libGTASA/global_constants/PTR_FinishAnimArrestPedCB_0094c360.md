# Global `PTR_FinishAnimArrestPedCB_0094c360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c360` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 8d 75 00 00 00 00 00`

**Decoded Value:** `00758dd8`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimArrestPedCB_0094c360
// Address:  0x94c360
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 8d 75 00 00 00 00 00
// Decoded value:   00758dd8

pointer PTR_FinishAnimArrestPedCB_0094c360 = 00758dd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x758e30` | CTaskSimpleArrestPed::StartAnim | CTaskSimpleArrestPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x758dd8` | CTaskSimpleArrestPed::FinishAnimArrestPedCB | — | — | DATA | No |
