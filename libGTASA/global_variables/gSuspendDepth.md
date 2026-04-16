# Global `gSuspendDepth`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc5a8` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.cpp:90

**Plate Comment:** gSuspendDepth

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gSuspendDepth
// Address:  0xcdc5a8
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.cpp:90


dword gSuspendDepth;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60444c` | CTimer::Initialise | CTimer | WRITE | No |
| `0x604808` | CTimer::Resume | CTimer | READ | No |
| `0x604810` | CTimer::Resume | CTimer | WRITE | No |
| `0x6047b8` | CTimer::Suspend | CTimer | READ | No |
| `0x6047c4` | CTimer::Suspend | CTimer | WRITE | No |
