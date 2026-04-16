# Global `PTR_m_snPreviousTimeInMilliseconds_0094d388`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d388` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc564`

### C-like Declaration

```c
// Global Variable: PTR_m_snPreviousTimeInMilliseconds_0094d388
// Address:  0x94d388
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 c5 cd 00 00 00 00 00
// Decoded value:   00cdc564

pointer PTR_m_snPreviousTimeInMilliseconds_0094d388 = 00cdc564;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7940d4` | CHeli::ProcessControl | CHeli | READ | No |
| `0x4abc70` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x7a3bcc` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x5d3690` | CFireManager::Update | CFireManager | READ | No |
| `0x6ca328` | CPopCycle::UpdateDealerStrengths | CPopCycle | READ | No |
| `0x6f1310` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | READ | No |
| `0x4d15ac` | CGangWars::Update | CGangWars | READ | No |
| `0x4e024c` | CPathFind::UpdateStreaming | CPathFind | READ | No |
| `0x4bfa1c` | CCarCtrl::ReconsiderRoute | CCarCtrl | READ | No |
| `0x807aec` | CWeapon::Update | CWeapon | READ | No |
| `0x807b50` | CWeapon::Update | CWeapon | READ | No |
| `0x8077f0` | CWeapon::Update | CWeapon | READ | No |
| `0x807858` | CWeapon::Update | CWeapon | READ | No |
| `0x4beb1c` | CCarCtrl::FireHeliRocketsAtTarget | CCarCtrl | READ | No |
| `0x4a878c` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4be750` | CCarCtrl::FlyAIHeliToTarget_FixedOrientation | CCarCtrl | READ | No |
| `0x5ee630` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eddec` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x4bdd50` | CCarCtrl::PossiblyFireHSMissile | CCarCtrl | READ | No |
| `0x4bdf10` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | READ | No |
| `0x4bd42c` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | READ | No |
| `0x63d85c` | CObject::ProcessSamSiteBehaviour | CObject | READ | No |
| `0x4cdae0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdc44` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdb90` | CGameLogic::Update | CGameLogic | READ | No |
| `0x6048ec` | CTimer::Stop | CTimer | READ | No |
| `0x60441c` | CTimer::Initialise | CTimer | READ | No |
| `0x604514` | CTimer::Update | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc564` | — | — | — | DATA | No |
