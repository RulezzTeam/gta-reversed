# Global `g_ikChainMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd98340` |
| **Type** | `IKChainManager_c` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 3888 bytes |

## Comments

**EOL Comment:** IKChain.cpp:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_ikChainMan
// Address:  0xd98340
// Type:     IKChainManager_c
// Size:     3888 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  IKChain.cpp:45


IKChainManager_c g_ikChainMan;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 277 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb80` | — | — | DATA | No |
| `0x553db4` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | PARAM | No |
| `0x553dd0` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | PARAM | No |
| `0x60c584` | CWorld::Process | CWorld | PARAM | No |
| `0x7b3fec` | CVehicle::ReactToVehicleDamage | CVehicle | PARAM | No |
| `0x7b4088` | CVehicle::ReactToVehicleDamage | CVehicle | PARAM | No |
| `0x7b40b8` | CVehicle::ReactToVehicleDamage | CVehicle | PARAM | No |
| `0x7b401c` | CVehicle::ReactToVehicleDamage | CVehicle | PARAM | No |
| `0x5533c4` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x55362c` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x55349c` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x5536f4` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x55377c` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x55380c` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x5535a4` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x753dc0` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x753dd8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x753df8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x753e54` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x753e6c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x753e88` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x552e9c` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | PARAM | No |
| `0x553060` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | PARAM | No |
| `0x552dac` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | PARAM | No |
| `0x5524dc` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x7320d0` | CTaskSimpleAchieveHeading::QuitIK | CTaskSimpleAchieveHeading | PARAM | No |
| `0x7320e8` | CTaskSimpleAchieveHeading::QuitIK | CTaskSimpleAchieveHeading | PARAM | No |
| `0x552338` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x5527b8` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x55252c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x552428` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x552760` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x552618` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x7521c0` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x7521dc` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x7521f4` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x752210` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x5526cc` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | PARAM | No |
| `0x752398` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x7523b4` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x7523cc` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x7523e8` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x752464` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x752480` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x752498` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x7524b4` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x742150` | CTaskInteriorSitInChair::MakeAbortable | CTaskInteriorSitInChair | PARAM | No |
| `0x742168` | CTaskInteriorSitInChair::MakeAbortable | CTaskInteriorSitInChair | PARAM | No |
| `0x7524cc` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x7525bc` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x732134` | CTaskSimpleAchieveHeading::MakeAbortable | CTaskSimpleAchieveHeading | PARAM | No |
| `0x73214c` | CTaskSimpleAchieveHeading::MakeAbortable | CTaskSimpleAchieveHeading | PARAM | No |
| `0x752624` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x75266c` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x7526d0` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x75251c` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x752538` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x752550` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x75256c` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x7425b8` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No |
| `0x742674` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No |
| `0x732204` | CTaskSimpleAchieveHeading::SetUpIK | CTaskSimpleAchieveHeading | PARAM | No |
| `0x7426c4` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No |
| `0x7322b8` | CTaskSimpleAchieveHeading::SetUpIK | CTaskSimpleAchieveHeading | PARAM | No |
| `0x7426dc` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No |
| `0x5a304c` | CCam::Process_FollowPed_SA | CCam | PARAM | No |
| `0x7323b4` | CTaskSimpleAchieveHeading::ProcessPed | CTaskSimpleAchieveHeading | PARAM | No |
| `0x7323cc` | CTaskSimpleAchieveHeading::ProcessPed | CTaskSimpleAchieveHeading | PARAM | No |
| `0x72a98c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | PARAM | No |
| `0x72aa48` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | PARAM | No |
| `0x72ab0c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | PARAM | No |
| `0x72ab24` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | PARAM | No |
| `0x722648` | CTaskComplexTreatAccident::CreateFirstSubTask | CTaskComplexTreatAccident | PARAM | No |
| `0x5427dc` | CEventEditableResponse::TriggerLookAt | CEventEditableResponse | PARAM | No |
| `0x542804` | CEventEditableResponse::TriggerLookAt | CEventEditableResponse | PARAM | No |
| `0x731988` | CTaskSimpleGoTo::QuitIK | CTaskSimpleGoTo | PARAM | No |
| `0x7319a0` | CTaskSimpleGoTo::QuitIK | CTaskSimpleGoTo | PARAM | No |
| `0x6f1aac` | CTaskSimpleSitIdle::MakeAbortable | CTaskSimpleSitIdle | PARAM | No |
| `0x6f1ac4` | CTaskSimpleSitIdle::MakeAbortable | CTaskSimpleSitIdle | PARAM | No |
| `0x731ab8` | CTaskSimpleGoToPoint::MakeAbortable | CTaskSimpleGoToPoint | PARAM | No |
| `0x731ad0` | CTaskSimpleGoToPoint::MakeAbortable | CTaskSimpleGoToPoint | PARAM | No |
| `0x731f78` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | PARAM | No |
| `0x731f90` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | PARAM | No |
| `0x731d08` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | PARAM | No |
| `0x731d20` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | PARAM | No |
| `0x551dc4` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | PARAM | No |
| `0x551f34` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | PARAM | No |
| `0x6f1bd0` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | PARAM | No |
| `0x6f1d1c` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | PARAM | No |
| `0x6f1ee0` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | PARAM | No |
| `0x6f1ef8` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | PARAM | No |
| `0x6f1e4c` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | PARAM | No |
| `0x751e74` | CTaskComplexBeInCouple::MakeAbortable | CTaskComplexBeInCouple | PARAM | No |
| `0x751e90` | CTaskComplexBeInCouple::MakeAbortable | CTaskComplexBeInCouple | PARAM | No |
| `0x751ea8` | CTaskComplexBeInCouple::MakeAbortable | CTaskComplexBeInCouple | PARAM | No |
| `0x751ec4` | CTaskComplexBeInCouple::MakeAbortable | CTaskComplexBeInCouple | PARAM | No |
| `0x751efc` | CTaskComplexBeInCouple::AbortArmIK | CTaskComplexBeInCouple | PARAM | No |
| `0x751f1c` | CTaskComplexBeInCouple::AbortArmIK | CTaskComplexBeInCouple | PARAM | No |
| `0x751f34` | CTaskComplexBeInCouple::AbortArmIK | CTaskComplexBeInCouple | PARAM | No |
| `0x751f50` | CTaskComplexBeInCouple::AbortArmIK | CTaskComplexBeInCouple | PARAM | No |
| `0x751fa0` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x751fbc` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x751fd4` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x751ff0` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x752070` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x75208c` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x7520a4` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x7520c0` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | PARAM | No |
| `0x73917c` | CTaskComplexAvoidEntity::QuitIK | CTaskComplexAvoidEntity | PARAM | No |
| `0x739194` | CTaskComplexAvoidEntity::QuitIK | CTaskComplexAvoidEntity | PARAM | No |
| `0x7412b0` | CTaskInteriorBeInShop::ScanForStuff | CTaskInteriorBeInShop | PARAM | No |
| `0x7391d4` | CTaskComplexAvoidEntity::MakeAbortable | CTaskComplexAvoidEntity | PARAM | No |
| `0x7391ec` | CTaskComplexAvoidEntity::MakeAbortable | CTaskComplexAvoidEntity | PARAM | No |
| `0x739380` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | PARAM | No |
| `0x739398` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | PARAM | No |
| `0x6b14a8` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | PARAM | No |
| `0x739228` | CTaskComplexAvoidEntity::CreateNextSubTask | CTaskComplexAvoidEntity | PARAM | No |
| `0x739240` | CTaskComplexAvoidEntity::CreateNextSubTask | CTaskComplexAvoidEntity | PARAM | No |
| `0x7396dc` | CTaskComplexAvoidEntity::ControlSubTask | CTaskComplexAvoidEntity | PARAM | No |
| `0x7396f4` | CTaskComplexAvoidEntity::ControlSubTask | CTaskComplexAvoidEntity | PARAM | No |
| `0x7317d4` | CTaskSimpleGoTo::SetUpIK | CTaskSimpleGoTo | PARAM | No |
| `0x731920` | CTaskSimpleGoTo::SetUpIK | CTaskSimpleGoTo | PARAM | No |
| `0x728bd0` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | PARAM | No |
| `0x728c80` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | PARAM | No |
| `0x728d44` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | PARAM | No |
| `0x728d60` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | PARAM | No |
| `0x738a60` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x738a78` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x738a0c` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x738a24` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x6d8b9c` | CTaskComplexPlayHandSignalAnim::CreateFirstSubTask | CTaskComplexPlayHandSignalAnim | PARAM | No |
| `0x551128` | CEventHandler::ComputeEventResponseTask | CEventHandler | PARAM | No |
| `0x738fe0` | CTaskComplexAvoidEntity::SetUpIK | CTaskComplexAvoidEntity | PARAM | No |
| `0x739114` | CTaskComplexAvoidEntity::SetUpIK | CTaskComplexAvoidEntity | PARAM | No |
| `0x6b11b4` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | PARAM | No |
| `0x7380b0` | CTaskComplexAvoidOtherPedWhileWandering::CreateNextSubTask | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x7380c8` | CTaskComplexAvoidOtherPedWhileWandering::CreateNextSubTask | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x738248` | CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x738260` | CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x6f8090` | CTaskSimpleClearLookAt::ProcessPed | CTaskSimpleClearLookAt | PARAM | No |
| `0x6f80a8` | CTaskSimpleClearLookAt::ProcessPed | CTaskSimpleClearLookAt | PARAM | No |
| `0x7301f0` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | PARAM | No |
| `0x730250` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | PARAM | No |
| `0x6d8598` | CTaskSimplePlayHandSignalAnim::ProcessPed | CTaskSimplePlayHandSignalAnim | PARAM | No |
| `0x6d865c` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | PARAM | No |
| `0x7387e4` | CTaskComplexAvoidOtherPedWhileWandering::SetUpIK | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x738918` | CTaskComplexAvoidOtherPedWhileWandering::SetUpIK | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x74fadc` | CTaskComplexPartner::ControlSubTask | CTaskComplexPartner | PARAM | No |
| `0x74faf4` | CTaskComplexPartner::ControlSubTask | CTaskComplexPartner | PARAM | No |
| `0x6f7aa0` | CTaskSimpleIKPointArm::~CTaskSimpleIKPointArm | CTaskSimpleIKPointArm | PARAM | No |
| `0x6f7c24` | CTaskSimpleIKPointArm::CreateIKChain | CTaskSimpleIKPointArm | PARAM | No |
| `0x547eac` | CEventAttractor::AffectsPed | CEventAttractor | PARAM | No |
| `0x547f20` | CEventAttractor::AffectsPed | CEventAttractor | PARAM | No |
| `0x6dfe38` | CTaskSimpleUseGun::FireGun | CTaskSimpleUseGun | PARAM | No |
| `0x6dfe90` | CTaskSimpleUseGun::FireGun | CTaskSimpleUseGun | PARAM | No |
| `0x4c7eb8` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | PARAM | No |
| `0x4c7ed0` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | PARAM | No |
| `0x4c7eec` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | PARAM | No |
| `0x4c7f04` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | PARAM | No |
| `0x7004d8` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | PARAM | No |
| `0x700574` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | PARAM | No |
| `0x73800c` | CTaskComplexAvoidOtherPedWhileWandering::MakeAbortable | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x738024` | CTaskComplexAvoidOtherPedWhileWandering::MakeAbortable | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x6f7ff8` | CTaskSimpleTriggerLookAt::ProcessPed | CTaskSimpleTriggerLookAt | PARAM | No |
| `0x737f9c` | CTaskComplexAvoidOtherPedWhileWandering::QuitIK | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x737fb4` | CTaskComplexAvoidOtherPedWhileWandering::QuitIK | CTaskComplexAvoidOtherPedWhileWandering | PARAM | No |
| `0x6f7110` | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | PARAM | No |
| `0x6f7164` | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | PARAM | No |
| `0x72f2f4` | CTaskComplexPassObject::MakeAbortable | CTaskComplexPassObject | PARAM | No |
| `0x72f314` | CTaskComplexPassObject::MakeAbortable | CTaskComplexPassObject | PARAM | No |
| `0x72f348` | CTaskComplexPassObject::AbortIK | CTaskComplexPassObject | PARAM | No |
| `0x72f368` | CTaskComplexPassObject::AbortIK | CTaskComplexPassObject | PARAM | No |
| `0x6f734c` | CTaskSimpleIKChain::CreateIKChain | CTaskSimpleIKChain | PARAM | No |
| `0x6f73f0` | CTaskSimpleIKChain::ProcessPed | CTaskSimpleIKChain | PARAM | No |
| `0x72f3c8` | CTaskComplexPassObject::CreateNextSubTask | CTaskComplexPassObject | PARAM | No |
| `0x72f424` | CTaskComplexPassObject::CreateNextSubTask | CTaskComplexPassObject | PARAM | No |
| `0x72f440` | CTaskComplexPassObject::CreateNextSubTask | CTaskComplexPassObject | PARAM | No |
| `0x72f524` | CTaskComplexPassObject::CreateFirstSubTask | CTaskComplexPassObject | PARAM | No |
| `0x72f540` | CTaskComplexPassObject::CreateFirstSubTask | CTaskComplexPassObject | PARAM | No |
| `0x33745c` | _GLOBAL__sub_I_IKChain.cpp | — | PARAM | No |
| `0x337478` | _GLOBAL__sub_I_IKChain.cpp | — | PARAM | No |
| `0x72f6dc` | CTaskComplexPassObject::ControlSubTask | CTaskComplexPassObject | PARAM | No |
| `0x72f6f8` | CTaskComplexPassObject::ControlSubTask | CTaskComplexPassObject | PARAM | No |
| `0x6f7674` | CTaskSimpleIKLookAt::~CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | PARAM | No |
| `0x547704` | CEventSexyPed::AffectsPed | CEventSexyPed | PARAM | No |
| `0x54771c` | CEventSexyPed::AffectsPed | CEventSexyPed | PARAM | No |
| `0x521330` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | PARAM | No |
| `0x52120c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | PARAM | No |
| `0x6f77f0` | CTaskSimpleIKLookAt::CreateIKChain | CTaskSimpleIKLookAt | PARAM | No |
| `0x726ba4` | CTaskComplexSmartFleeEntity::CreateFirstSubTask | CTaskComplexSmartFleeEntity | PARAM | No |
| `0x726bd4` | CTaskComplexSmartFleeEntity::CreateFirstSubTask | CTaskComplexSmartFleeEntity | PARAM | No |
| `0x726c04` | CTaskComplexSmartFleeEntity::CreateFirstSubTask | CTaskComplexSmartFleeEntity | PARAM | No |
| `0x4c7754` | CPedToPlayerConversations::Update | CPedToPlayerConversations | PARAM | No |
| `0x4c776c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | PARAM | No |
| `0x4c75c0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | PARAM | No |
| `0x4c75d8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | PARAM | No |
| `0x4c75f0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | PARAM | No |
| `0x4c7608` | CPedToPlayerConversations::Update | CPedToPlayerConversations | PARAM | No |
| `0x4c7e14` | CPedToPlayerConversations::Update | CPedToPlayerConversations | PARAM | No |
| `0x4c7e4c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | PARAM | No |
| `0x6df634` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df650` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df538` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df594` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df5dc` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df118` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df16c` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df1b4` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df240` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df28c` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df2d4` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df410` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df464` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x6df4ac` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x5561c0` | CEventHandler::ComputeSexyVehicleResponse | CEventHandler | PARAM | No |
| `0x72e3a4` | CTaskComplexSignalAtPed::CreateFirstSubTask | CTaskComplexSignalAtPed | PARAM | No |
| `0x546510` | CEventDeadPed::AffectsPed | CEventDeadPed | PARAM | No |
| `0x546528` | CEventDeadPed::AffectsPed | CEventDeadPed | PARAM | No |
| `0x5286e8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x528494` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x5284ac` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x726764` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | PARAM | No |
| `0x7267b0` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | PARAM | No |
| `0x72660c` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | PARAM | No |
| `0x726624` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | PARAM | No |
| `0x7259a8` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | PARAM | No |
| `0x7259f4` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | PARAM | No |
| `0x725a64` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | PARAM | No |
| `0x725a7c` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | PARAM | No |
| `0x6bd95c` | CPedIntelligence::LookAtInterestingEntities | CPedIntelligence | PARAM | No |
| `0x6bdaa8` | CPedIntelligence::LookAtInterestingEntities | CPedIntelligence | PARAM | No |
| `0x6dda4c` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | PARAM | No |
| `0x6dda68` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | PARAM | No |
| `0x6dda80` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | PARAM | No |
| `0x6dda9c` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | PARAM | No |
| `0x6ddac0` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | PARAM | No |
| `0x6ddad8` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | PARAM | No |
| `0x72dcd0` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | PARAM | No |
| `0x72dcf4` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | PARAM | No |
| `0x72deb8` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | PARAM | No |
| `0x5d5bf4` | CGame::Shutdown | CGame | PARAM | No |
| `0x72ded0` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | PARAM | No |
| `0x72de68` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | PARAM | No |
| `0x73dd98` | CTaskComplexInvestigateDisturbance::CreateFirstSubTask | CTaskComplexInvestigateDisturbance | PARAM | No |
| `0x725dd8` | CTaskComplexFleeEntity::CreateFirstSubTask | CTaskComplexFleeEntity | PARAM | No |
| `0x725e08` | CTaskComplexFleeEntity::CreateFirstSubTask | CTaskComplexFleeEntity | PARAM | No |
| `0x725e30` | CTaskComplexFleeEntity::CreateFirstSubTask | CTaskComplexFleeEntity | PARAM | No |
| `0x6dde60` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | PARAM | No |
| `0x6dde84` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | PARAM | No |
| `0x5d5fd0` | CGame::ShutDownForRestart | CGame | PARAM | No |
| `0x5550a0` | CEventHandler::ComputeDeadPedResponse | CEventHandler | PARAM | No |
| `0x555114` | CEventHandler::ComputeDeadPedResponse | CEventHandler | PARAM | No |
| `0x705420` | FUN_00705028 | — | PARAM | No |
| `0x705540` | FUN_00705028 | — | PARAM | No |
| `0x705558` | FUN_00705028 | — | PARAM | No |
| `0x7652e8` | CTaskComplexInvestigateDeadPed::CreateNextSubTask | CTaskComplexInvestigateDeadPed | PARAM | No |
| `0x555448` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | PARAM | No |
| `0x555474` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | PARAM | No |
| `0x5559d0` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | PARAM | No |
| `0x765464` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | PARAM | No |
| `0x765668` | CTaskComplexInvestigateDeadPed::CreateFirstSubTask | CTaskComplexInvestigateDeadPed | PARAM | No |
| `0x704b20` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | PARAM | No |
| `0x704b78` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | PARAM | No |
| `0x704bc4` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | PARAM | No |
| `0x704c34` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | PARAM | No |
| `0x704c80` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | PARAM | No |
| `0x704d78` | CTaskSimpleCarDrive::MakeAbortable | CTaskSimpleCarDrive | PARAM | No |
| `0x704d90` | CTaskSimpleCarDrive::MakeAbortable | CTaskSimpleCarDrive | PARAM | No |
| `0x704cb4` | CTaskSimpleCarDrive::AbortIK | CTaskSimpleCarDrive | PARAM | No |
| `0x704ccc` | CTaskSimpleCarDrive::AbortIK | CTaskSimpleCarDrive | PARAM | No |
| `0x704f74` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | PARAM | No |
| `0x704f8c` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | PARAM | No |
| `0x65c440` | CGame::InitialiseCoreDataAfterRW | CGame | PARAM | No |
| `0x72c884` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | PARAM | No |
| `0x72c90c` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | PARAM | No |
| `0x52a9ac` | — | — | PARAM | No |
