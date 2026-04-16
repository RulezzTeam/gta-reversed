# Global `ms_nMillisecondsPerGameMinute`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc10` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Clock.h:17

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nMillisecondsPerGameMinute
// Address:  0xcbbc10
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:17


dword ms_nMillisecondsPerGameMinute;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a58` | — | — | DATA | No |
| `0x5c20e0` | CClock::Update | CClock | READ | No |
| `0x5c21e8` | CClock::Update | CClock | READ | No |
| `0x5c1d2c` | CClock::Initialise | CClock | WRITE | No |
| `0x6761f4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675e20` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
