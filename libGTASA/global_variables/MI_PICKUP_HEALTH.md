# Global `MI_PICKUP_HEALTH`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98622a` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:83

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_HEALTH
// Address:  0x98622a
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:83

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_HEALTH = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb68` | — | — | DATA | No |
| `0x4d3844` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x652d40` | MatchAllModelStrings | — | PARAM | No |
| `0x4d2650` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4e718c` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x4e7570` | CPickup::PickUpShouldBeInvisible | CPickup | READ | No |
| `0x4e797c` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7bc0` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e6a34` | CPickups::WeaponForModel | CPickups | READ | No |
| `0x4e6f6c` | CPickup::ExtractAmmoFromPickup | CPickup | READ | No |
| `0x65e928` | InitModelIndices | — | WRITE | No |
| `0x4e556c` | CPickup::Update | CPickup | READ | No |
| `0x4e5750` | CPickup::Update | CPickup | READ | No |
| `0x4e566c` | CPickup::Update | CPickup | READ | No |
