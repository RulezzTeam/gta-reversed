# Global `ms_taskSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9cb90` |
| **Type** | `CTaskComplexSequence[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 7168 bytes |

## Comments

**EOL Comment:** TaskBasic.h:2243

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_taskSequence
// Address:  0xd9cb90
// Type:     CTaskComplexSequence[64]
// Size:     7168 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskBasic.h:2243


CTaskComplexSequence[64] ms_taskSequence;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e138` | — | — | DATA | No |
| `0x3375f0` | _GLOBAL__sub_I_TaskBasic.cpp | — | PARAM | No |
| `0x337604` | _GLOBAL__sub_I_TaskBasic.cpp | — | WRITE | No |
| `0x6f5354` | CTaskSequences::Init | CTaskSequences | PARAM | No |
| `0x6f53a4` | CTaskSequences::CleanUpForShutdown | CTaskSequences | PARAM | No |
