# Global `MI_PICKUP_KILLFRENZY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986230` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:86

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_KILLFRENZY
// Address:  0x986230
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:86

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_KILLFRENZY = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba58` | — | — | DATA | No |
| `0x652d7c` | MatchAllModelStrings | — | PARAM | No |
| `0x4e724c` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x4e7424` | CPickup::PickUpShouldBeInvisible | CPickup | READ | No |
| `0x4e7874` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x65e964` | InitModelIndices | — | WRITE | No |
| `0x4e55e0` | CPickup::Update | CPickup | READ | No |
