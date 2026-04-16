# Global `LastTimeHelpMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa855a4` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** garages.h:315

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastTimeHelpMessage
// Address:  0xa855a4
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:315


dword LastTimeHelpMessage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9515b0` | — | — | DATA | No |
| `0x4d3ea0` | CGarages::Init | CGarages | WRITE | No |
| `0x67d2c8` | CGarages::Load | CGarages | PARAM | No |
| `0x67cff4` | CGarages::Save | CGarages | READ | No |
| `0x4d575c` | CGarage::Update | CGarage | READ | No |
| `0x4d57d8` | CGarage::Update | CGarage | WRITE | No |
