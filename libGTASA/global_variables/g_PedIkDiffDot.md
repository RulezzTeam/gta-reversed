# Global `g_PedIkDiffDot`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ec70` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.cpp:63

**Plate Comment:** g_PedIkDiffDot

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_PedIkDiffDot
// Address:  0xd9ec70
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskGoTo.cpp:63


float g_PedIkDiffDot;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7318c8` | CTaskSimpleGoTo::SetUpIK | CTaskSimpleGoTo | READ | No |
| `0x7390bc` | CTaskComplexAvoidEntity::SetUpIK | CTaskComplexAvoidEntity | READ | No |
| `0x7388c0` | CTaskComplexAvoidOtherPedWhileWandering::SetUpIK | CTaskComplexAvoidOtherPedWhileWandering | READ | No |
| `0x337820` | _GLOBAL__sub_I_TaskGoTo.cpp | — | WRITE | No |
