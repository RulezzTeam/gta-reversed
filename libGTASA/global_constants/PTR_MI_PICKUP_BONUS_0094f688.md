# Global `PTR_MI_PICKUP_BONUS_0094f688`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f688` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 62 98 00 00 00 00 00`

**Decoded Value:** `0098622c`

### C-like Declaration

```c
// Global Variable: PTR_MI_PICKUP_BONUS_0094f688
// Address:  0x94f688
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 62 98 00 00 00 00 00
// Decoded value:   0098622c

pointer PTR_MI_PICKUP_BONUS_0094f688 = 0098622c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652d54` | MatchAllModelStrings | — | READ | No |
| `0x4e71dc` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x4e7bd0` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x65e948` | InitModelIndices | — | READ | No |
| `0x4e4964` | CPickup::GiveUsAPickUpObject | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98622c` | — | — | — | DATA | No |
