# Global `ms_aAnimAssocGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca88a8` |
| **Type** | `CAnimBlendAssocGroup *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AnimManager.h:176

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aAnimAssocGroups
// Address:  0xca88a8
// Type:     CAnimBlendAssocGroup *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AnimManager.h:176


CAnimBlendAssocGroup * ms_aAnimAssocGroups;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 44 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df30` | — | — | DATA | No |
| `0x75351c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | READ | No |
| `0x6c3b20` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x6c3ba0` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x6c3bec` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x6c3a80` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x6da808` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | READ | No |
| `0x6da7d0` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | READ | No |
| `0x6da6e0` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | READ | No |
| `0x641a90` | CClothes::GetDefaultPlayerMotionGroup | CClothes | READ | No |
| `0x6d9b54` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | READ | No |
| `0x731e30` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | READ | No |
| `0x6d9fe8` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | READ | No |
| `0x6c0f34` | CPlayerPed::~CPlayerPed | CPlayerPed | READ | No |
| `0x6c0f70` | CPlayerPed::~CPlayerPed | CPlayerPed | READ | No |
| `0x6e807c` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | READ | No |
| `0x76071c` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | READ | No |
| `0x568820` | CAnimManager::RemoveAnimBlock | CAnimManager | READ | No |
| `0x6e7e14` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | READ | No |
| `0x6e7ea0` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | READ | No |
| `0x75ff74` | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | READ | No |
| `0x75ffec` | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | READ | No |
| `0x567268` | CAnimManager::LoadAnimFiles | CAnimManager | WRITE | No |
| `0x5673cc` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x56740c` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x567448` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x567484` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x757480` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | READ | No |
| `0x75f51c` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | READ | No |
| `0x566b58` | CAnimManager::GetAnimAssociation | CAnimManager | READ | No |
| `0x566b84` | CAnimManager::AddAnimation | CAnimManager | READ | No |
| `0x566b28` | CAnimManager::CreateAnimAssociation | CAnimManager | READ | No |
| `0x566b40` | CAnimManager::GetAnimAssociation | CAnimManager | READ | No |
| `0x566d04` | CAnimManager::AddAnimationAndSync | CAnimManager | READ | No |
| `0x566f84` | CAnimManager::BlendAnimation | CAnimManager | READ | No |
| `0x566f9c` | CAnimManager::BlendAnimation | CAnimManager | READ | No |
| `0x566fb0` | CAnimManager::BlendAnimation | CAnimManager | READ | No |
| `0x5670e0` | CAnimManager::BlendAnimation | CAnimManager | READ | No |
| `0x7560a0` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | READ | No |
| `0x5666f0` | CAnimManager::Shutdown | CAnimManager | READ | No |
| `0x755b20` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | READ | No |
| `0x756024` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | READ | No |
| `0x6eced0` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | READ | No |
