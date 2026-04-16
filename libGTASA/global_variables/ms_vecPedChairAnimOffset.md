# Global `ms_vecPedChairAnimOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ec60` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** TaskCarUtils.h:118

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_vecPedChairAnimOffset
// Address:  0xd9ec60
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskCarUtils.h:118


CVector ms_vecPedChairAnimOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b658` | — | — | DATA | No |
| `0x74239c` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No |
| `0x7423e4` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No |
| `0x719acc` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | WRITE | No |
| `0x719ad4` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | READ | No |
| `0x719ae0` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | WRITE | No |
