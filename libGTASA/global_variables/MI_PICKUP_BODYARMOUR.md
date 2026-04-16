# Global `MI_PICKUP_BODYARMOUR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986226` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:81

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_BODYARMOUR
// Address:  0x986226
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:81

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_BODYARMOUR = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fea0` | — | — | DATA | No |
| `0x4d3844` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x652d18` | MatchAllModelStrings | — | PARAM | No |
| `0x4d2650` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4e713c` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x4e754c` | CPickup::PickUpShouldBeInvisible | CPickup | READ | No |
| `0x4e7960` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7828` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e6a20` | CPickups::WeaponForModel | CPickups | READ | No |
| `0x4e6f58` | CPickup::ExtractAmmoFromPickup | CPickup | READ | No |
| `0x65e910` | InitModelIndices | — | WRITE | No |
| `0x4e5524` | CPickup::Update | CPickup | READ | No |
| `0x4e5734` | CPickup::Update | CPickup | READ | No |
| `0x4e5658` | CPickup::Update | CPickup | READ | No |
