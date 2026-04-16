# Global `PTR_MI_PICKUP_BODYARMOUR_0094fea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fea0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `26 62 98 00 00 00 00 00`

**Decoded Value:** `00986226`

### C-like Declaration

```c
// Global Variable: PTR_MI_PICKUP_BODYARMOUR_0094fea0
// Address:  0x94fea0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 26 62 98 00 00 00 00 00
// Decoded value:   00986226

pointer PTR_MI_PICKUP_BODYARMOUR_0094fea0 = 00986226;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3830` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x652d18` | MatchAllModelStrings | — | READ | No |
| `0x4d2624` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d264c` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4e7138` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x4e7548` | CPickup::PickUpShouldBeInvisible | CPickup | READ | No |
| `0x4e7954` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7824` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e6a1c` | CPickups::WeaponForModel | CPickups | READ | No |
| `0x4e6f4c` | CPickup::ExtractAmmoFromPickup | CPickup | READ | No |
| `0x65e90c` | InitModelIndices | — | READ | No |
| `0x4e5520` | CPickup::Update | CPickup | READ | No |
| `0x4e5654` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986226` | — | — | — | DATA | No |
