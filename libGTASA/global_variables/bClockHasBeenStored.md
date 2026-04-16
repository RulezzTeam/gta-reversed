# Global `bClockHasBeenStored`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc26` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Clock.h:32

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bClockHasBeenStored
// Address:  0xcbbc26
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:32


bool bClockHasBeenStored;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951168` | — | — | DATA | No |
| `0x5c22a0` | CClock::StoreClock | CClock | WRITE | No |
| `0x5c1d90` | CClock::Initialise | CClock | WRITE | No |
| `0x6762a8` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675ed0` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
