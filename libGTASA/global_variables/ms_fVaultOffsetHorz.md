# Global `ms_fVaultOffsetHorz`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce20` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:776

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: ms_fVaultOffsetHorz
// Address:  0x98ce20
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:776

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float ms_fVaultOffsetHorz = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e7e8` | — | — | DATA | No |
| `0x748e5c` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |
| `0x748e24` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |
| `0x749148` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | READ | No |
| `0x93a7b8` | — | — | DATA | No |
