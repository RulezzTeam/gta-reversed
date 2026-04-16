# Global `ms_ClimbColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f410` |
| **Type** | `CColModel` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:779

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_ClimbColModel
// Address:  0xd9f410
// Type:     CColModel
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskJumpFall.h:779


CColModel ms_ClimbColModel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e678` | — | — | DATA | No |
| `0x74a8bc` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | PARAM | No |
| `0x749720` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | PARAM | No |
| `0x749b64` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | PARAM | No |
| `0x3378a0` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | PARAM | No |
| `0x3378b8` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | PARAM | No |
| `0x747d50` | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | PARAM | No |
