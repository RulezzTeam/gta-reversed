# Global `PTR_MI_PICKUP_ADRENALINE_0094f200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f200` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 62 98 00 00 00 00 00`

**Decoded Value:** `00986224`

### C-like Declaration

```c
// Global Variable: PTR_MI_PICKUP_ADRENALINE_0094f200
// Address:  0x94f200
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 62 98 00 00 00 00 00
// Decoded value:   00986224

pointer PTR_MI_PICKUP_ADRENALINE_0094f200 = 00986224;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652d04` | MatchAllModelStrings | — | READ | No |
| `0x4c2cf8` | CCheat::AdrenalineCheat | CCheat | READ | No |
| `0x4e70c4` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x4e7594` | CPickup::PickUpShouldBeInvisible | CPickup | READ | No |
| `0x4e77f0` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e6a4c` | CPickups::WeaponForModel | CPickups | READ | No |
| `0x4e6f84` | CPickup::ExtractAmmoFromPickup | CPickup | READ | No |
| `0x65e900` | InitModelIndices | — | READ | No |
| `0x4e5770` | CPickup::Update | CPickup | READ | No |
| `0x4e567c` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986224` | — | — | — | DATA | No |
