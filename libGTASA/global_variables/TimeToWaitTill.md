# Global `TimeToWaitTill`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb0022c` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.cpp:3992

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimeToWaitTill
// Address:  0xb0022c
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.cpp:3992


dword TimeToWaitTill;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3d78` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x4f3d28` | CTheScripts::Process | CTheScripts | READ | No |
