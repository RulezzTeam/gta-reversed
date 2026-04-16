# Global `PTR_ms_aAnimAssocGroups_0094df30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94df30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 88 ca 00 00 00 00 00`

**Decoded Value:** `00ca88a8`

### C-like Declaration

```c
// Global Variable: PTR_ms_aAnimAssocGroups_0094df30
// Address:  0x94df30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 88 ca 00 00 00 00 00
// Decoded value:   00ca88a8

pointer PTR_ms_aAnimAssocGroups_0094df30 = 00ca88a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 36 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x753514` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | READ | No |
| `0x6c3b18` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x6c3b98` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x6c3bdc` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x6c3a70` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x6da7fc` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | READ | No |
| `0x6da7c8` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | READ | No |
| `0x6da6d8` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | READ | No |
| `0x641a88` | CClothes::GetDefaultPlayerMotionGroup | CClothes | READ | No |
| `0x6d9b4c` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | READ | No |
| `0x731e20` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | READ | No |
| `0x6d9fe0` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | READ | No |
| `0x6c0f2c` | CPlayerPed::~CPlayerPed | CPlayerPed | READ | No |
| `0x6c0f68` | CPlayerPed::~CPlayerPed | CPlayerPed | READ | No |
| `0x6e8070` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | READ | No |
| `0x760714` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | READ | No |
| `0x568814` | CAnimManager::RemoveAnimBlock | CAnimManager | READ | No |
| `0x6e7e0c` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | READ | No |
| `0x6e7e98` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | READ | No |
| `0x75ff6c` | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | READ | No |
| `0x75ffe4` | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | READ | No |
| `0x567264` | CAnimManager::LoadAnimFiles | CAnimManager | READ | No |
| `0x56736c` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x75747c` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | READ | No |
| `0x75f514` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | READ | No |
| `0x566b50` | CAnimManager::GetAnimAssociation | CAnimManager | READ | No |
| `0x566b74` | CAnimManager::AddAnimation | CAnimManager | READ | No |
| `0x566b20` | CAnimManager::CreateAnimAssociation | CAnimManager | READ | No |
| `0x566b38` | CAnimManager::GetAnimAssociation | CAnimManager | READ | No |
| `0x566cf4` | CAnimManager::AddAnimationAndSync | CAnimManager | READ | No |
| `0x566f74` | CAnimManager::BlendAnimation | CAnimManager | READ | No |
| `0x756098` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | READ | No |
| `0x5666e8` | CAnimManager::Shutdown | CAnimManager | READ | No |
| `0x755b10` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | READ | No |
| `0x75601c` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | READ | No |
| `0x6ecec4` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca88a8` | — | — | — | DATA | No |
