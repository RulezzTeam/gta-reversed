# Global `ForceRandomCarModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3bc` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1113

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ForceRandomCarModel
// Address:  0xaff3bc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1113


sdword ForceRandomCarModel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949fd8` | — | — | DATA | No |
| `0x4f2ea8` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4eff8c` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x5095c4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
| `0x4ae038` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
