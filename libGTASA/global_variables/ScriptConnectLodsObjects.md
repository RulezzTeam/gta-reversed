# Global `ScriptConnectLodsObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff008` |
| **Type** | `connect_lods_objects[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** script.h:1077

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptConnectLodsObjects
// Address:  0xaff008
// Type:     connect_lods_objects[10]
// Size:     80 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1077


connect_lods_objects[10] ScriptConnectLodsObjects;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be50` | — | — | DATA | No |
| `0x4ffb58` | CTheScripts::InitialiseConnectLodObjects | CTheScripts | DATA | No |
| `0x4ffb6c` | CTheScripts::InitialiseAllConnectLodObjects | CTheScripts | PARAM | No |
| `0x4ffbc8` | CTheScripts::AddToListOfConnectedLodObjects | CTheScripts | READ | No |
| `0x67efb4` | CTheScripts::DoScriptSetupAfterPoolsHaveLoaded | CTheScripts | READ | No |
| `0x67efd8` | CTheScripts::DoScriptSetupAfterPoolsHaveLoaded | CTheScripts | WRITE | No |
| `0x67e9e8` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67dc08` | CTheScripts::Save | CTheScripts | READ | No |
