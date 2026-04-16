# Global `ms_vecPedDeskAnimOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ec54` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** TaskCarUtils.h:117

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_vecPedDeskAnimOffset
// Address:  0xd9ec54
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskCarUtils.h:117


CVector ms_vecPedDeskAnimOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d090` | — | — | DATA | No |
| `0x743240` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | PARAM | No |
| `0x74325c` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | READ | No |
| `0x719a40` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | WRITE | No |
| `0x719a48` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | READ | No |
| `0x719a54` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | WRITE | No |
