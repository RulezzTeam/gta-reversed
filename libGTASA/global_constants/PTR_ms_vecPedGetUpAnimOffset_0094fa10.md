# Global `PTR_ms_vecPedGetUpAnimOffset_0094fa10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fa10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ec d9 00 00 00 00 00`

**Decoded Value:** `00d9ec20`

### C-like Declaration

```c
// Global Variable: PTR_ms_vecPedGetUpAnimOffset_0094fa10
// Address:  0x94fa10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ec d9 00 00 00 00 00
// Decoded value:   00d9ec20

pointer PTR_ms_vecPedGetUpAnimOffset_0094fa10 = 00d9ec20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x713ac0` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | READ | No |
| `0x719898` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9ec20` | — | — | — | DATA | No |
