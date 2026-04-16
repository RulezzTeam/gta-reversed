# Global `ms_bIsInitialised`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72a9c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:517

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bIsInitialised
// Address:  0xa72a9c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:517


sdword ms_bIsInitialised;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aaa0` | — | — | DATA | No |
| `0x4913e8` | CStreaming::IsInitialised | CStreaming | READ | No |
| `0x657820` | CStreaming::Init2 | CStreaming | WRITE | No |
