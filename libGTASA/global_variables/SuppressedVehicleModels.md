# Global `SuppressedVehicleModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafee78` |
| **Type** | `Int32[40]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 160 bytes |

## Comments

**EOL Comment:** script.h:1074

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SuppressedVehicleModels
// Address:  0xafee78
// Type:     Int32[40]
// Size:     160 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1074


Int32[40] SuppressedVehicleModels;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951068` | — | — | DATA | No |
| `0x4faa04` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | PARAM | No |
| `0x4fa9c8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa9d8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | WRITE | No |
| `0x4fa954` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa974` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa998` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | DATA | No |
| `0x4f8ce0` | CTheScripts::AddToSuppressedCarModelArray | CTheScripts | READ | No |
| `0x4f8d00` | CTheScripts::AddToSuppressedCarModelArray | CTheScripts | READ | No |
| `0x4f8d24` | CTheScripts::AddToSuppressedCarModelArray | CTheScripts | DATA | No |
| `0x4f8cbc` | CTheScripts::ClearAllSuppressedCarModels | CTheScripts | PARAM | No |
| `0x4f8d7c` | CTheScripts::RemoveFromSuppressedCarModelArray | CTheScripts | READ | No |
| `0x4f8d8c` | CTheScripts::RemoveFromSuppressedCarModelArray | CTheScripts | WRITE | No |
| `0x4f8d3c` | CTheScripts::HasCarModelBeenSuppressed | CTheScripts | DATA | No |
