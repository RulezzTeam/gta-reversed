# Global `PTR_ms_aAnimBlocks_00950780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950780` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 72 ca 00 00 00 00 00`

**Decoded Value:** `00ca7220`

### C-like Declaration

```c
// Global Variable: PTR_ms_aAnimBlocks_00950780
// Address:  0x950780
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 72 ca 00 00 00 00 00
// Decoded value:   00ca7220

pointer PTR_ms_aAnimBlocks_00950780 = 00ca7220;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 73 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55bb98` | CClumpModelInfo::CreateInstance | CClumpModelInfo | READ | No |
| `0x6c3b2c` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x6c3bac` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x6c3c0c` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x6c3aa0` | CPlayerPed::ProcessAnimGroups | CPlayerPed | READ | No |
| `0x7623ac` | CTaskSimplePickUpEntity::Clone | CTaskSimplePickUpEntity | READ | No |
| `0x762578` | CTaskSimplePutDownEntity::Clone | CTaskSimplePutDownEntity | READ | No |
| `0x72a6c0` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x6f2618` | CTaskComplexSitDownThenIdleThenStandUp::ControlSubTask | CTaskComplexSitDownThenIdleThenStandUp | READ | No |
| `0x6da828` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | READ | No |
| `0x6da7dc` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | READ | No |
| `0x6da704` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | READ | No |
| `0x78a830` | CBmx::CBmx | CBmx | READ | No |
| `0x6d9b60` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | READ | No |
| `0x761cd8` | CTaskSimpleHoldEntity::Clone | CTaskSimpleHoldEntity | READ | No |
| `0x6da00c` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | READ | No |
| `0x6312a8` | InteriorGroup_c::Setup | InteriorGroup_c | READ | No |
| `0x78147c` | CBike::CBike | CBike | READ | No |
| `0x7617dc` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | READ | No |
| `0x5688d8` | CAnimManager::RemoveAnimBlockRef | CAnimManager | READ | No |
| `0x5688f8` | CAnimManager::RemoveAnimBlockRefWithoutDelete | CAnimManager | READ | No |
| `0x6d8948` | CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | READ | No |
| `0x5688b8` | CAnimManager::AddAnimBlockRef | CAnimManager | READ | No |
| `0x568918` | CAnimManager::GetNumRefsToAnimBlock | CAnimManager | READ | No |
| `0x630a24` | InteriorGroup_c::ReferenceAnims | InteriorGroup_c | READ | No |
| `0x72896c` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x6c0f40` | CPlayerPed::~CPlayerPed | CPlayerPed | READ | No |
| `0x6c0f7c` | CPlayerPed::~CPlayerPed | CPlayerPed | READ | No |
| `0x6e809c` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | READ | No |
| `0x7500d8` | CTaskComplexPartnerGreet::StreamRequiredAnims | CTaskComplexPartnerGreet | READ | No |
| `0x76073c` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | READ | No |
| `0x568738` | CAnimManager::RemoveLastAnimFile | CAnimManager | READ | No |
| `0x568800` | CAnimManager::RemoveAnimBlock | CAnimManager | READ | No |
| `0x72fa1c` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | READ | No |
| `0x62fba0` | InteriorGroup_c::Update | InteriorGroup_c | READ | No |
| `0x75fbec` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | READ | No |
| `0x74fb40` | CTaskComplexPartner::StreamRequiredAnims | CTaskComplexPartner | READ | No |
| `0x75fe18` | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | READ | No |
| `0x6e7e24` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | READ | No |
| `0x74fdd0` | CTaskComplexPartnerDeal::StreamRequiredAnims | CTaskComplexPartnerDeal | READ | No |
| `0x6e7eb0` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | READ | No |
| `0x75ff84` | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | READ | No |
| `0x75fffc` | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | READ | No |
| `0x567388` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x7574a0` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | READ | No |
| `0x75f540` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | READ | No |
| `0x567680` | CAnimManager::RegisterAnimBlock | CAnimManager | READ | No |
| `0x5676b4` | CAnimManager::RegisterAnimBlock | CAnimManager | READ | No |
| `0x567720` | CAnimManager::RegisterAnimBlock | CAnimManager | READ | No |
| `0x567860` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567f48` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567ff4` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x5678dc` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567930` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x5679c8` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x75e9b4` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | READ | No |
| `0x56691c` | CAnimManager::GetAnimationBlock | CAnimManager | READ | No |
| `0x566988` | CAnimManager::GetAnimationBlockIndex | CAnimManager | READ | No |
| `0x5669b8` | CAnimManager::GetAnimationBlockIndex | CAnimManager | READ | No |
| `0x72ed1c` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | READ | No |
| `0x7560a8` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | READ | No |
| `0x72e4ac` | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | READ | No |
| `0x75e8d0` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | READ | No |
| `0x72dc48` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | READ | No |
| `0x75602c` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | READ | No |
| `0x49520c` | CStreaming::ConvertBufferToObject | CStreaming | READ | No |
| `0x72d674` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | READ | No |
| `0x754b84` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | READ | No |
| `0x754cd8` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | READ | No |
| `0x6bce1c` | CPedIntelligence::GetUsingParachute | CPedIntelligence | READ | No |
| `0x6343bc` | InteriorManager_c::AreAnimsLoaded | InteriorManager_c | READ | No |
| `0x3344f0` | _GLOBAL__sub_I_AnimManager.cpp | — | READ | No |
| `0x72c740` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca7220` | — | — | — | DATA | No |
