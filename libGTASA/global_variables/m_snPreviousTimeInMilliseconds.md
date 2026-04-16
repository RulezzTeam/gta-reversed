# Global `m_snPreviousTimeInMilliseconds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc564` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.h:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_snPreviousTimeInMilliseconds
// Address:  0xcdc564
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:43


dword m_snPreviousTimeInMilliseconds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 32 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d388` | — | — | DATA | No |
| `0x7940d8` | CHeli::ProcessControl | CHeli | READ | No |
| `0x4abc78` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x7a3bdc` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a3d34` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x5d36a0` | CFireManager::Update | CFireManager | READ | No |
| `0x6ca338` | CPopCycle::UpdateDealerStrengths | CPopCycle | READ | No |
| `0x6f1318` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | READ | No |
| `0x4d15b0` | CGangWars::Update | CGangWars | READ | No |
| `0x4e0254` | CPathFind::UpdateStreaming | CPathFind | READ | No |
| `0x4bfa2c` | CCarCtrl::ReconsiderRoute | CCarCtrl | READ | No |
| `0x807af4` | CWeapon::Update | CWeapon | READ | No |
| `0x807b58` | CWeapon::Update | CWeapon | READ | No |
| `0x8077f8` | CWeapon::Update | CWeapon | READ | No |
| `0x807860` | CWeapon::Update | CWeapon | READ | No |
| `0x4beb2c` | CCarCtrl::FireHeliRocketsAtTarget | CCarCtrl | READ | No |
| `0x4a8790` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4be760` | CCarCtrl::FlyAIHeliToTarget_FixedOrientation | CCarCtrl | READ | No |
| `0x5ee640` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eddf8` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x4bdd6c` | CCarCtrl::PossiblyFireHSMissile | CCarCtrl | READ | No |
| `0x4bdf20` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | READ | No |
| `0x4bd43c` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | READ | No |
| `0x63d86c` | CObject::ProcessSamSiteBehaviour | CObject | READ | No |
| `0x4cdaec` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdc50` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdb9c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x6048f0` | CTimer::Stop | CTimer | WRITE | No |
| `0x60442c` | CTimer::Initialise | CTimer | WRITE | No |
| `0x60451c` | CTimer::Update | CTimer | READ | No |
| `0x604538` | CTimer::Update | CTimer | WRITE | No |
