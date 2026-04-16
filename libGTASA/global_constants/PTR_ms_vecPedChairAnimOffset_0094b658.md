# Global `PTR_ms_vecPedChairAnimOffset_0094b658`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b658` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 ec d9 00 00 00 00 00`

**Decoded Value:** `00d9ec60`

### C-like Declaration

```c
// Global Variable: PTR_ms_vecPedChairAnimOffset_0094b658
// Address:  0x94b658
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 ec d9 00 00 00 00 00
// Decoded value:   00d9ec60

pointer PTR_ms_vecPedChairAnimOffset_0094b658 = 00d9ec60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x74239c` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | READ | No |
| `0x7423e4` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | READ | No |
| `0x719ac0` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9ec60` | — | — | — | DATA | No |
