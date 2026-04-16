# Global `ms_VaultColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f480` |
| **Type** | `CColModel` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:781

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_VaultColModel
// Address:  0xd9f480
// Type:     CColModel
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskJumpFall.h:781


CColModel ms_VaultColModel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bdd0` | — | — | DATA | No |
| `0x749d88` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | PARAM | No |
| `0x749f00` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | PARAM | No |
| `0x3378f0` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | PARAM | No |
| `0x3378fc` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | PARAM | No |
| `0x747d68` | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | PARAM | No |
