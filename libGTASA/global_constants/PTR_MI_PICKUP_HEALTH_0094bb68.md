# Global `PTR_MI_PICKUP_HEALTH_0094bb68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bb68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2a 62 98 00 00 00 00 00`

**Decoded Value:** `0098622a`

### C-like Declaration

```c
// Global Variable: PTR_MI_PICKUP_HEALTH_0094bb68
// Address:  0x94bb68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2a 62 98 00 00 00 00 00
// Decoded value:   0098622a

pointer PTR_MI_PICKUP_HEALTH_0094bb68 = 0098622a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d382c` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x652d40` | MatchAllModelStrings | — | READ | No |
| `0x4d2620` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d263c` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4e7188` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x4e756c` | CPickup::PickUpShouldBeInvisible | CPickup | READ | No |
| `0x4e7978` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7bbc` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e6a30` | CPickups::WeaponForModel | CPickups | READ | No |
| `0x4e6f68` | CPickup::ExtractAmmoFromPickup | CPickup | READ | No |
| `0x65e924` | InitModelIndices | — | READ | No |
| `0x4e5568` | CPickup::Update | CPickup | READ | No |
| `0x4e5668` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98622a` | — | — | — | DATA | No |
