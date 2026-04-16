# Global `ms_vecPedGetUpAnimOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ec20` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** TaskCarUtils.h:105

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_vecPedGetUpAnimOffset
// Address:  0xd9ec20
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskCarUtils.h:105


CVector ms_vecPedGetUpAnimOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fa10` | — | — | DATA | No |
| `0x713acc` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | READ | No |
| `0x7198a4` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | WRITE | No |
