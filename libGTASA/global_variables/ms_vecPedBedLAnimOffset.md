# Global `ms_vecPedBedLAnimOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ec3c` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** TaskCarUtils.h:115

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_vecPedBedLAnimOffset
// Address:  0xd9ec3c
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskCarUtils.h:115


CVector ms_vecPedBedLAnimOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df90` | — | — | DATA | No |
| `0x742b38` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | PARAM | No |
| `0x719928` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | WRITE | No |
| `0x719930` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | READ | No |
| `0x71993c` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | WRITE | No |
