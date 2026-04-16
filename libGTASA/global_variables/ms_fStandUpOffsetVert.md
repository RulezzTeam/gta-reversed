# Global `ms_fStandUpOffsetVert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce1c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:775

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: ms_fStandUpOffsetVert
// Address:  0x98ce1c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:775

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float ms_fStandUpOffsetVert = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f5e8` | — | — | DATA | No |
| `0x748e28` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |
| `0x748e60` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |
| `0x93a7d8` | — | — | DATA | No |
