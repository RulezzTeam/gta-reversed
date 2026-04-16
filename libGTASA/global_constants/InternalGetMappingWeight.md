# Global `InternalGetMappingWeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x100000` |
| **Type** | `Elf64_Ehdr` |
| **Section** | `segment_0.1` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** Could not place DWARF static variable RTPrioLevel: ALint @00100000 because existing data type conflicts.
ALc.c:664

**Memory Block Comment:** Loadable segment  [0x0 - 0x810e97] (disabled execute bit)

## Value & Representation

**Hex Dump:** `7f 45 4c 46 02 01 01 00 00 00 00 00 00 00 00 00 03 00 b7 00 01 00 00 00 a0 1a 23 00 00 00 00 00 40 00 00 00 00 00 00 00 20 9d f7 02 00 00 00 00 00 00 00 00 40 00 38 00 06 00 40 00 21 00 1e 00`

### C-like Declaration

```c
// Global Variable: InternalGetMappingWeight
// Address:  0x100000
// Type:     Elf64_Ehdr
// Size:     64 bytes
// Section:  segment_0.1
// Initialized: Yes
// Comment:  Could not place DWARF static variable RTPrioLevel: ALint @00100000 because existing data type conflicts.
ALc.c:664

// Raw bytes (hex): 7f 45 4c 46 02 01 01 00 00 00 00 00 00 00 00 00 03 00 b7 00 01 00 00 00 a0 1a 23 00 00 00 00 00 40 00 00 00 00 00 00 00 20 9d f7 02 00 00 00 00 00 00 00 00 40 00 38 00 06 00 40 00 21 00 1e 00

Elf64_Ehdr InternalGetMappingWeight = 0x7f454c4602010100;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 34 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x366fd0` | RenderQueue::RenderQueue | RenderQueue | PARAM | No |
| `0x405238` | StartThread | — | PARAM | No |
| `0x3653a8` | ES2InitTextures | — | DATA | No |
| `0x34407c` | dxtSwizzler_SwizzlePVR | — | DATA | No |
| `0x34813c` | emu_SetSecondVertexColor | — | DATA | No |
| `0x365398` | ES2InitTextures | — | DATA | No |
| `0x366fc8` | RenderQueue::RenderQueue | RenderQueue | DATA | No |
| `0x39a2d0` | png_set_read_user_transform_fn | — | DATA | No |
| `0x3a6ac4` | png_set_write_user_transform_fn | — | DATA | No |
| `0x4da090` | CStoredCar::RestoreCar | CStoredCar | DATA | No |
| `0x4e4828` | CPickup::GiveUsAPickUpObject | CPickup | DATA | No |
| `0x4ee690` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | DATA | No |
| `0x4f38a0` | CRunningScript::ShutdownThisScript | CRunningScript | DATA | No |
| `0x4f950c` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | DATA | No |
| `0x5108f0` | CRunningScript::ProcessCommands600To699 | CRunningScript | DATA | No |
| `0x5d23e0` | CFileLoader::LoadObjectInstance | CFileLoader | DATA | No |
| `0x5d2584` | CFileLoader::LoadObjectInstance | CFileLoader | DATA | No |
| `0x5f0914` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | DATA | No |
| `0x63fa7c` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | DATA | No |
| `0x651a20` | CColAccel::cacheIPLSection | CColAccel | DATA | No |
| `0x654528` | CFileLoader::LoadScene | CFileLoader | DATA | No |
| `0x656624` | SetAtomicModelInfoFlags | — | DATA | No |
| `0x67670c` | CObjectSaveStructure::Extract | CObjectSaveStructure | DATA | No |
| `0x67e5b4` | CTheScripts::Load | CTheScripts | DATA | No |
| `0x6f3d70` | CTaskComplexSunbathe::ControlSubTask | CTaskComplexSunbathe | DATA | No |
| `0x711f44` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | DATA | No |
| `0x743b98` | CTaskSimpleGetUp::ProcessPed | CTaskSimpleGetUp | DATA | No |
| `0x7442bc` | CTaskSimpleFall::ProcessPed | CTaskSimpleFall | DATA | No |
| `0x779654` | CAutomobile::DoSoftGroundResistance | CAutomobile | DATA | No |
| `0x7802b4` | CAutomobile::DoBurstAndSoftGroundRatios | CAutomobile | DATA | No |
| `0x788068` | FUN_00788008 | — | DATA | No |
| `0x7b00e4` | CVehicle::AddVehicleUpgrade | CVehicle | DATA | No |
| `0x7b7210` | WaterCreature_c::Init | WaterCreature_c | DATA | No |
