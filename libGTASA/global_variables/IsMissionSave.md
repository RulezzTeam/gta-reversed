# Global `IsMissionSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd885f5` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:105

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IsMissionSave
// Address:  0xd885f5
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  savegame_overlay.cpp:105


bool IsMissionSave;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb88` | — | — | DATA | No |
| `0x67bd68` | CPools::Load | CPools | READ | No |
| `0x67bde8` | CPools::Load | CPools | READ | No |
| `0x67aa1c` | CPools::Save | CPools | READ | No |
| `0x67ab8c` | CPools::Save | CPools | READ | No |
| `0x67ace0` | CPools::SavePedPool | CPools | READ | No |
| `0x67ada4` | CPools::SavePedPool | CPools | READ | No |
| `0x67af28` | CPools::SavePedTasks | CPools | READ | No |
| `0x67b0b0` | CPools::SavePedTasks | CPools | READ | No |
| `0x6795b4` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x6795d4` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679720` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679740` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679750` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x67975c` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x6795e4` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x6795f0` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x4ffa44` | CStreamedScripts::StartNewStreamedScript | CStreamedScripts | READ | No |
| `0x67fd6c` | CRadar::Save | CRadar | READ | No |
| `0x6769f4` | CPedSaveStructure::Extract | CPedSaveStructure | READ | No |
| `0x67ec34` | CTheScripts::Load | CTheScripts | WRITE | No |
| `0x67ef18` | CTheScripts::Load | CTheScripts | WRITE | No |
| `0x67ece0` | CTheScripts::Load | CTheScripts | WRITE | No |
| `0x67e0dc` | CTheScripts::Save | CTheScripts | WRITE | No |
| `0x67e46c` | CTheScripts::Save | CTheScripts | WRITE | No |
| `0x67e158` | CTheScripts::Save | CTheScripts | WRITE | No |
| `0x6d41d4` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | READ | No |
