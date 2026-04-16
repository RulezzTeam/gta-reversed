# Global `PTR_FinishAnimCarOpenDoorFromOutsideCB_0094e5f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e5f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc e7 70 00 00 00 00 00`

**Decoded Value:** `0070e7cc`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimCarOpenDoorFromOutsideCB_0094e5f0
// Address:  0x94e5f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc e7 70 00 00 00 00 00
// Decoded value:   0070e7cc

pointer PTR_FinishAnimCarOpenDoorFromOutsideCB_0094e5f0 = 0070e7cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70e67c` | CTaskSimpleCarOpenDoorFromOutside::ProcessPed | CTaskSimpleCarOpenDoorFromOutside | READ | No |
| `0x70e78c` | CTaskSimpleCarOpenDoorFromOutside::StartAnim | CTaskSimpleCarOpenDoorFromOutside | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x70e7cc` | CTaskSimpleCarOpenDoorFromOutside::FinishAnimCarOpenDoorFromOutsideCB | — | — | DATA | No |
