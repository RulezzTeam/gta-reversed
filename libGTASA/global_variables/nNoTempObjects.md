# Global `nNoTempObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd32714` |
| **Type** | `uint16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Object.h:166

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nNoTempObjects
// Address:  0xd32714
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Object.h:166


word nNoTempObjects;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 50 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94def0` | — | — | DATA | No |
| `0x63beac` | CObject::~CObject | CObject | READ | No |
| `0x63beb8` | CObject::~CObject | CObject | WRITE | No |
| `0x772ba4` | CAutomobile::SpawnFlyingComponent | CAutomobile | READ | No |
| `0x772e74` | CAutomobile::SpawnFlyingComponent | CAutomobile | READ | No |
| `0x772e80` | CAutomobile::SpawnFlyingComponent | CAutomobile | WRITE | No |
| `0x51a374` | CTheScripts::CleanUpThisObject | CTheScripts | READ | No |
| `0x51a37c` | CTheScripts::CleanUpThisObject | CTheScripts | WRITE | No |
| `0x6408a0` | ProcObjectMan_c::ProcessTriangleRemoved | ProcObjectMan_c | READ | No |
| `0x6408a8` | ProcObjectMan_c::ProcessTriangleRemoved | ProcObjectMan_c | WRITE | No |
| `0x7b8448` | WaterCreatureManager_c::Update | WaterCreatureManager_c | READ | No |
| `0x7b8450` | WaterCreatureManager_c::Update | WaterCreatureManager_c | WRITE | No |
| `0x6d84a4` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | READ | No |
| `0x6d84ac` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | WRITE | No |
| `0x6d84d8` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | READ | No |
| `0x6d84e0` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | WRITE | No |
| `0x7b8654` | WaterCreatureManager_c::TryToFreeUpWaterCreatures | WaterCreatureManager_c | READ | No |
| `0x7b8664` | WaterCreatureManager_c::TryToFreeUpWaterCreatures | WaterCreatureManager_c | WRITE | No |
| `0x6d85d0` | CTaskSimplePlayHandSignalAnim::ProcessPed | CTaskSimplePlayHandSignalAnim | READ | No |
| `0x7c0660` | CWaterLevel::CreateBeachToy | CWaterLevel | READ | No |
| `0x7c06e4` | CWaterLevel::CreateBeachToy | CWaterLevel | READ | No |
| `0x7c0830` | CWaterLevel::CreateBeachToy | CWaterLevel | READ | No |
| `0x7c0848` | CWaterLevel::CreateBeachToy | CWaterLevel | WRITE | No |
| `0x6d8720` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | READ | No |
| `0x6d8728` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | WRITE | No |
| `0x6d87d8` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | READ | No |
| `0x6d87e0` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | WRITE | No |
| `0x63f99c` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x63fa4c` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x63fa54` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | WRITE | No |
| `0x778198` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |
| `0x7781a0` | CAutomobile::ProcessHarvester | CAutomobile | WRITE | No |
| `0x7b8068` | WaterCreatureManager_c::Exit | WaterCreatureManager_c | READ | No |
| `0x7b8074` | WaterCreatureManager_c::Exit | WaterCreatureManager_c | WRITE | No |
| `0x7b711c` | WaterCreature_c::Init | WaterCreature_c | READ | No |
| `0x7b7438` | WaterCreature_c::Init | WaterCreature_c | READ | No |
| `0x7b7444` | WaterCreature_c::Init | WaterCreature_c | WRITE | No |
| `0x7b74d4` | WaterCreature_c::Exit | WaterCreature_c | READ | No |
| `0x7b74dc` | WaterCreature_c::Exit | WaterCreature_c | WRITE | No |
| `0x75eb24` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | READ | No |
| `0x75eb2c` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | WRITE | No |
| `0x78e900` | CBoat::BlowUpCar | CBoat | READ | No |
| `0x78e908` | CBoat::BlowUpCar | CBoat | WRITE | No |
| `0x4ee520` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | READ | No |
| `0x4ee528` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | WRITE | No |
| `0x4eea84` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | READ | No |
| `0x4eea98` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | WRITE | No |
| `0x62c650` | Interior_c::Unfurnish | Interior_c | READ | No |
| `0x62c658` | Interior_c::Unfurnish | Interior_c | WRITE | No |
