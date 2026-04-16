# Global `currLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2414` |
| **Type** | `eLevelName` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Game.h:67

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currLevel
// Address:  0xcc2414
// Type:     eLevelName
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Game.h:67


eLevelName currLevel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c200` | — | — | DATA | No |
| `0x5d6274` | CGame::InitialiseWhenRestarting | CGame | WRITE | No |
| `0x6761c4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x65e3ec` | CGame::Init1 | CGame | WRITE | No |
| `0x675df8` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
