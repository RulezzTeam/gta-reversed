# Global `ms_StandupColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f448` |
| **Type** | `CColModel` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:780

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_StandupColModel
// Address:  0xd9f448
// Type:     CColModel
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskJumpFall.h:780


CColModel ms_StandupColModel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d4d0` | — | — | DATA | No |
| `0x749b94` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | PARAM | No |
| `0x749d58` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | PARAM | No |
| `0x3378d0` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | PARAM | No |
| `0x3378dc` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | PARAM | No |
| `0x747d5c` | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | PARAM | No |
