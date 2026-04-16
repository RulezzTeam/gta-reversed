# Global `PTR_FinishAnimCarCloseDoorFromInsideCB_00950ef8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ef8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 f3 70 00 00 00 00 00`

**Decoded Value:** `0070f344`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimCarCloseDoorFromInsideCB_00950ef8
// Address:  0x950ef8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 f3 70 00 00 00 00 00
// Decoded value:   0070f344

pointer PTR_FinishAnimCarCloseDoorFromInsideCB_00950ef8 = 0070f344;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70f228` | CTaskSimpleCarCloseDoorFromInside::ProcessPed | CTaskSimpleCarCloseDoorFromInside | READ | No |
| `0x70f304` | CTaskSimpleCarCloseDoorFromInside::StartAnim | CTaskSimpleCarCloseDoorFromInside | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x70f344` | CTaskSimpleCarCloseDoorFromInside::FinishAnimCarCloseDoorFromInsideCB | — | — | DATA | No |
