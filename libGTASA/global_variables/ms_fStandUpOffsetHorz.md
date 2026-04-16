# Global `ms_fStandUpOffsetHorz`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce18` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:774

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 19 3e`

**Decoded Value:** `0.1500000`

### C-like Declaration

```c
// Global Variable: ms_fStandUpOffsetHorz
// Address:  0x98ce18
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:774

// Raw bytes (hex): 9a 99 19 3e
// Decoded value:   0.1500000

float ms_fStandUpOffsetHorz = 0.1500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ace8` | — | — | DATA | No |
| `0x748e24` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |
| `0x748e5c` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |
| `0x93a7a8` | — | — | DATA | No |
