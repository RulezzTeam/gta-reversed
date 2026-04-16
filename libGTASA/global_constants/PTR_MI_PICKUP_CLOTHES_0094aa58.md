# Global `PTR_MI_PICKUP_CLOTHES_0094aa58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aa58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3e 62 98 00 00 00 00 00`

**Decoded Value:** `0098623e`

### C-like Declaration

```c
// Global Variable: PTR_MI_PICKUP_CLOTHES_0094aa58
// Address:  0x94aa58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3e 62 98 00 00 00 00 00
// Decoded value:   0098623e

pointer PTR_MI_PICKUP_CLOTHES_0094aa58 = 0098623e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652e1c` | MatchAllModelStrings | — | READ | No |
| `0x4e7ea8` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x65e99c` | InitModelIndices | — | READ | No |
| `0x4e4978` | CPickup::GiveUsAPickUpObject | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98623e` | — | — | — | DATA | No |
