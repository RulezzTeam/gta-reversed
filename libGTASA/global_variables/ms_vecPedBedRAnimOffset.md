# Global `ms_vecPedBedRAnimOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ec48` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** TaskCarUtils.h:116

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_vecPedBedRAnimOffset
// Address:  0xd9ec48
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskCarUtils.h:116


CVector ms_vecPedBedRAnimOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c860` | — | — | DATA | No |
| `0x742b50` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | PARAM | No |
| `0x7199b4` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | WRITE | No |
| `0x7199bc` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | READ | No |
| `0x7199c8` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | WRITE | No |
