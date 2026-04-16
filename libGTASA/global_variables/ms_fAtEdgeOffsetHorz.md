# Global `ms_fAtEdgeOffsetHorz`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce14` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:772

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc be`

**Decoded Value:** `-0.4000000`

### C-like Declaration

```c
// Global Variable: ms_fAtEdgeOffsetHorz
// Address:  0x98ce14
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:772

// Raw bytes (hex): cd cc cc be
// Decoded value:   -0.4000000

float ms_fAtEdgeOffsetHorz = -0.4000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a690` | — | — | DATA | No |
| `0x748bf4` | CTaskSimpleClimb::TestForVault | CTaskSimpleClimb | READ | No |
| `0x748cc4` | CTaskSimpleClimb::TestForStandUp | CTaskSimpleClimb | READ | No |
| `0x748e54` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |
| `0x748e5c` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |
| `0x748788` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | READ | No |
| `0x74882c` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | READ | No |
| `0x7481e0` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | READ | No |
| `0x745d0c` | CTaskSimpleClimb::TestForClimb | CTaskSimpleClimb | READ | No |
| `0x93a7a0` | — | — | DATA | No |
| `0x93a7b0` | — | — | DATA | No |
