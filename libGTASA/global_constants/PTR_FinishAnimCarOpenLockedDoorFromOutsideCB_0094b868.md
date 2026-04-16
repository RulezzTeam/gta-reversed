# Global `PTR_FinishAnimCarOpenLockedDoorFromOutsideCB_0094b868`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b868` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 eb 70 00 00 00 00 00`

**Decoded Value:** `0070eb10`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimCarOpenLockedDoorFromOutsideCB_0094b868
// Address:  0x94b868
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 eb 70 00 00 00 00 00
// Decoded value:   0070eb10

pointer PTR_FinishAnimCarOpenLockedDoorFromOutsideCB_0094b868 = 0070eb10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70ea44` | CTaskSimpleCarOpenLockedDoorFromOutside::ProcessPed | CTaskSimpleCarOpenLockedDoorFromOutside | READ | No |
| `0x70ead0` | CTaskSimpleCarOpenLockedDoorFromOutside::StartAnim | CTaskSimpleCarOpenLockedDoorFromOutside | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x70eb10` | CTaskSimpleCarOpenLockedDoorFromOutside::FinishAnimCarOpenLockedDoorFromOutsideCB | — | — | DATA | No |
