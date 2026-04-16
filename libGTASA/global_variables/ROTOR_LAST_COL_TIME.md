# Global `ROTOR_LAST_COL_TIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb32f4` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:4299

**Plate Comment:** ROTOR_LAST_COL_TIME

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ROTOR_LAST_COL_TIME
// Address:  0xdb32f4
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:4299


dword ROTOR_LAST_COL_TIME;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7abf28` | CVehicle::BladeColSectorList | CVehicle | READ | No |
| `0x7ac02c` | FUN_007ac004 | — | WRITE | No |
