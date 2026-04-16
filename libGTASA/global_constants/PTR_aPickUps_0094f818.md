# Global `PTR_aPickUps_0094f818`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f818` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 1a a9 00 00 00 00 00`

**Decoded Value:** `00a91ab8`

### C-like Declaration

```c
// Global Variable: PTR_aPickUps_0094f818
// Address:  0x94f818
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 1a a9 00 00 00 00 00
// Decoded value:   00a91ab8

pointer PTR_aPickUps_0094f818 = 00a91ab8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 43 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x51c414` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x4e9120` | CPickups::TestForPickupsInBubble | CPickups | READ | No |
| `0x50a4a8` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4e9370` | CPickups::PassTime | CPickups | READ | No |
| `0x4e93e8` | CPickups::PictureTaken | CPickups | READ | No |
| `0x4e9674` | CPickups::RemovePickupObjects | CPickups | READ | No |
| `0x4e96f8` | CPickups::RemovePickUpsInArea | CPickups | READ | No |
| `0x4e9808` | CPickups::RemoveMissionPickUps | CPickups | READ | No |
| `0x4e8914` | CPickups::RemoveUnnecessaryPickups | CPickups | READ | No |
| `0x4e8d04` | CPed::CreateDeadPedWeaponPickups | CPed | READ | No |
| `0x4e8ed0` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | READ | No |
| `0x4e7f24` | CPickups::FindPickUpForThisObject | CPickups | READ | No |
| `0x6276f8` | CRadar::Draw3dMarkers | CRadar | READ | No |
| `0x67f32c` | CPickups::Save | CPickups | READ | No |
| `0x4e73cc` | CPickups::GetUniquePickupIndex | CPickups | READ | No |
| `0x67f41c` | CPickups::Load | CPickups | READ | No |
| `0x4e7618` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7a20` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7aa4` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e6864` | CPickups::GetNewUniquePickupIndex | CPickups | READ | No |
| `0x4e695c` | CPickups::TryToMerge_WeaponType | CPickups | READ | No |
| `0x4e6c2c` | CPickups::RemovePickUp | CPickups | READ | No |
| `0x4e6ce8` | CPickups::UpdateMoneyPerDay | CPickups | READ | No |
| `0x4e6cb8` | CPickups::GetActualPickupIndex | CPickups | READ | No |
| `0x4e6e18` | CPickup::ProcessGunShot | CPickup | READ | No |
| `0x4e6d2c` | CPickups::DetonateMinesHitByGunShot | CPickups | READ | No |
| `0x4e6198` | FUN_004e6150 | — | READ | No |
| `0x4e6448` | CPickups::AddToCollectedPickupsArray | CPickups | READ | No |
| `0x5268a4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x4e64ec` | CPickups::GenerateNewOne | CPickups | READ | No |
| `0x4e6518` | CPickups::GenerateNewOne | CPickups | READ | No |
| `0x4e65d0` | CPickups::GenerateNewOne | CPickups | READ | No |
| `0x625480` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x4e53a8` | CPickup::Update | CPickup | READ | No |
| `0x4e52e4` | CPickup::Update | CPickup | READ | No |
| `0x4e5bc0` | CPickup::Update | CPickup | READ | No |
| `0x4e581c` | CPickup::Update | CPickup | READ | No |
| `0x4e5924` | CPickup::Update | CPickup | READ | No |
| `0x4e4120` | CPickups::Init | CPickups | READ | No |
| `0x4e41a8` | CPickups::ReInit | CPickups | READ | No |
| `0x4e428c` | CPickup::Remove | CPickup | READ | No |
| `0x4e4358` | CPickups::Update | CPickups | READ | No |
| `0x4e4570` | CPickups::Update | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa91ab8` | — | — | — | DATA | No |
