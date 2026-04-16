# Global `MI_PICKUP_ADRENALINE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986224` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:80

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_ADRENALINE
// Address:  0x986224
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:80

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_ADRENALINE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f200` | — | — | DATA | No |
| `0x652d04` | MatchAllModelStrings | — | PARAM | No |
| `0x4c2d00` | CCheat::AdrenalineCheat | CCheat | READ | No |
| `0x4e70d8` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x4e7598` | CPickup::PickUpShouldBeInvisible | CPickup | READ | No |
| `0x4e77f4` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7b10` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e6a50` | CPickups::WeaponForModel | CPickups | READ | No |
| `0x4e6f88` | CPickup::ExtractAmmoFromPickup | CPickup | READ | No |
| `0x65e904` | InitModelIndices | — | WRITE | No |
| `0x4e5778` | CPickup::Update | CPickup | READ | No |
| `0x4e5680` | CPickup::Update | CPickup | READ | No |
