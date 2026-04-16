# Global `PTR_FinishAnimTurn180CB_00950530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950530` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 2c 6f 00 00 00 00 00`

**Decoded Value:** `006f2cf0`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimTurn180CB_00950530
// Address:  0x950530
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 2c 6f 00 00 00 00 00
// Decoded value:   006f2cf0

pointer PTR_FinishAnimTurn180CB_00950530 = 006f2cf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f2c90` | CTaskSimpleTurn180::ProcessPed | CTaskSimpleTurn180 | READ | No |
| `0x6f2cd8` | CTaskSimpleTurn180::StartAnim | CTaskSimpleTurn180 | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f2cf0` | CTaskSimpleTurn180::FinishAnimTurn180CB | — | — | DATA | No |
