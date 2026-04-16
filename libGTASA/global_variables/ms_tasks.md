# Global `ms_tasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd89bd0` |
| **Type** | `SArray<const_CTask_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** PedAttractor.h:160

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_tasks
// Address:  0xd89bd0
// Type:     SArray<const_CTask_*>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedAttractor.h:160


SArray<const_CTask_*> ms_tasks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94efe8` | — | — | DATA | No |
| `0x69fce4` | CPedAttractor::SetTaskForPed | CPedAttractor | READ | No |
| `0x69fd3c` | CPedAttractor::SetTaskForPed | CPedAttractor | WRITE | No |
| `0x336e28` | _GLOBAL__sub_I_PedAttractor.cpp | — | WRITE | No |
| `0x336e18` | _GLOBAL__sub_I_PedAttractor.cpp | — | PARAM | No |
