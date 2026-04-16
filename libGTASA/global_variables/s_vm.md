# Global `s_vm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd520` |
| **Type** | `JavaVM.conflict *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_thread.cpp:29

**Plate Comment:** s_vm

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_vm
// Address:  0x9bd520
// Type:     JavaVM.conflict *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_thread.cpp:29


JavaVM.conflict * s_vm;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432150` | NVThreadSpawnProc | — | READ | No |
| `0x4281c8` | NVThreadInit | — | WRITE | No |
| `0x427f70` | JNI_OnLoad | — | WRITE | No |
| `0x41df54` | NVThreadGetCurrentJNIEnv | — | READ | No |
