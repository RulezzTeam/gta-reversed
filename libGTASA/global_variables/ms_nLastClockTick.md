# Global `ms_nLastClockTick`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc14` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Clock.h:18

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nLastClockTick
// Address:  0xcbbc14
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:18


dword ms_nLastClockTick;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d6b8` | — | — | DATA | No |
| `0x5c20dc` | CClock::Update | CClock | READ | No |
| `0x5c2124` | CClock::Update | CClock | WRITE | No |
| `0x5c21e4` | CClock::Update | CClock | READ | No |
| `0x5c1d64` | CClock::Initialise | CClock | WRITE | No |
| `0x5c1dc8` | CClock::SetGameClock | CClock | WRITE | No |
| `0x676204` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x6762d8` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675e30` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
