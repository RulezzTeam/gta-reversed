# Global `PTR_MI_PICKUP_2P_KILLFRENZY_0094ebe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ebe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 62 98 00 00 00 00 00`

**Decoded Value:** `00986240`

### C-like Declaration

```c
// Global Variable: PTR_MI_PICKUP_2P_KILLFRENZY_0094ebe8
// Address:  0x94ebe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 62 98 00 00 00 00 00
// Decoded value:   00986240

pointer PTR_MI_PICKUP_2P_KILLFRENZY_0094ebe8 = 00986240;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652e30` | MatchAllModelStrings | — | READ | No |
| `0x4e7474` | CPickup::PickUpShouldBeInvisible | CPickup | READ | No |
| `0x65e9a8` | InitModelIndices | — | READ | No |
| `0x4e4e38` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986240` | — | — | — | DATA | No |
