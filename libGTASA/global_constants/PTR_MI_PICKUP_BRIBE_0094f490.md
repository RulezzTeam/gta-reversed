# Global `PTR_MI_PICKUP_BRIBE_0094f490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f490` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2e 62 98 00 00 00 00 00`

**Decoded Value:** `0098622e`

### C-like Declaration

```c
// Global Variable: PTR_MI_PICKUP_BRIBE_0094f490
// Address:  0x94f490
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2e 62 98 00 00 00 00 00
// Decoded value:   0098622e

pointer PTR_MI_PICKUP_BRIBE_0094f490 = 0098622e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652d68` | MatchAllModelStrings | — | READ | No |
| `0x4e71f0` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x4e7848` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x65e954` | InitModelIndices | — | READ | No |
| `0x4e4da0` | CPickup::Update | CPickup | READ | No |
| `0x4e55b0` | CPickup::Update | CPickup | READ | No |
| `0x4e5744` | CPickup::Update | CPickup | READ | No |
| `0x4e62bc` | CPickup::Update | CPickup | READ | No |
| `0x4e5760` | CPickup::Update | CPickup | READ | No |
| `0x4e577c` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98622e` | — | — | — | DATA | No |
