# Global `LastRandomPedId`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf8400` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1047

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastRandomPedId
// Address:  0xaf8400
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1047


sdword LastRandomPedId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94de18` | — | — | DATA | No |
| `0x4f2dc4` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x511178` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x511300` | CRunningScript::ProcessCommands700To799 | CRunningScript | WRITE | No |
