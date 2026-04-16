# Global `BuildingSwapArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafec48` |
| **Type** | `building_swap_struct[25]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 400 bytes |

## Comments

**EOL Comment:** script.h:1071

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: BuildingSwapArray
// Address:  0xafec48
// Type:     building_swap_struct[25]
// Size:     400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1071


building_swap_struct[25] BuildingSwapArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef08` | — | — | DATA | No |
| `0x514dbc` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x514df0` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x514e1c` | CRunningScript::ProcessCommands900To999 | CRunningScript | DATA | No |
| `0x515b9c` | CRunningScript::ProcessCommands900To999 | CRunningScript | DATA | No |
| `0x4f3340` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x5163fc` | CTheScripts::UndoBuildingSwaps | CTheScripts | READ | No |
| `0x516410` | CTheScripts::UndoBuildingSwaps | CTheScripts | WRITE | No |
| `0x67e6d0` | CTheScripts::Load | CTheScripts | WRITE | No |
| `0x67e6d4` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67e634` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67e674` | CTheScripts::Load | CTheScripts | WRITE | No |
| `0x67e678` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67da00` | CTheScripts::Save | CTheScripts | READ | No |
| `0x515e00` | CTheScripts::AddToBuildingSwapArray | CTheScripts | READ | No |
| `0x515e34` | CTheScripts::AddToBuildingSwapArray | CTheScripts | READ | No |
| `0x515e5c` | CTheScripts::AddToBuildingSwapArray | CTheScripts | DATA | No |
| `0x515e84` | CTheScripts::AddToBuildingSwapArray | CTheScripts | DATA | No |
