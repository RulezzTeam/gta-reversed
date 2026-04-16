# Global `ms_pTaskPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3be8` |
| **Type** | `CTaskPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:123

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pTaskPool
// Address:  0xcc3be8
// Type:     CTaskPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:123


CTaskPool * ms_pTaskPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a330` | — | — | DATA | No |
| `0x5f2070` | CPools::ShutDown | CPools | READ | No |
| `0x5f1978` | CPools::Initialise | CPools | WRITE | No |
| `0x6d7358` | CTask::IsTaskPtr | CTask | READ | No |
| `0x6d7420` | CTask::operator_new | CTask | READ | No |
| `0x6d74ac` | CTask::operator_delete | CTask | READ | No |
