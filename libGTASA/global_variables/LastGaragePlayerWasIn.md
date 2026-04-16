# Global `LastGaragePlayerWasIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa855a8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** garages.h:316

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastGaragePlayerWasIn
// Address:  0xa855a8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:316


sdword LastGaragePlayerWasIn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be78` | — | — | DATA | No |
| `0x4d3e28` | CGarages::Init | CGarages | WRITE | No |
| `0x4d6a44` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6210` | CGarage::Update | CGarage | READ | No |
