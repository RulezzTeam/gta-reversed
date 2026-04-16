# Global `bScriptDontDisplayVehicleName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20dfe` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** hud.h:193

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bScriptDontDisplayVehicleName
// Address:  0xd20dfe
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:193


uchar bScriptDontDisplayVehicleName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ee0` | — | — | DATA | No |
| `0x61c0c0` | CHud::ReInitialise | CHud | WRITE | No |
| `0x4effc4` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x5094a8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
| `0x61f7f0` | CHud::Draw | CHud | READ | No |
