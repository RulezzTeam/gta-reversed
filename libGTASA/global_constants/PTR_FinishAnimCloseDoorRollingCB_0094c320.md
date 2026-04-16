# Global `PTR_FinishAnimCloseDoorRollingCB_0094c320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c320` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 5c 70 00 00 00 00 00`

**Decoded Value:** `00705c90`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimCloseDoorRollingCB_0094c320
// Address:  0x94c320
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 5c 70 00 00 00 00 00
// Decoded value:   00705c90

pointer PTR_FinishAnimCloseDoorRollingCB_0094c320 = 00705c90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x705918` | CTaskSimpleCarDrive::StartAnimDoorCloseRolling | CTaskSimpleCarDrive | READ | No |
| `0x7058b4` | FUN_00705028 | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x705c90` | CTaskSimpleCarDrive::FinishAnimCloseDoorRollingCB | — | — | DATA | No |
