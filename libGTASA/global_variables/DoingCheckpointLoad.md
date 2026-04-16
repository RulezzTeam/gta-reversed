# Global `DoingCheckpointLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd885d8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** GenericGameStorage_overlap.cpp:400

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DoingCheckpointLoad
// Address:  0xd885d8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage_overlap.cpp:400


bool DoingCheckpointLoad;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9501d0` | — | — | DATA | No |
| `0x4f3e38` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x67bd7c` | CPools::Load | CPools | WRITE | No |
| `0x674a28` | IsGameResuming | — | READ | No |
| `0x674a30` | IsGameResuming | — | WRITE | No |
