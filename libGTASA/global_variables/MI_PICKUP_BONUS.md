# Global `MI_PICKUP_BONUS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98622c` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:84

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_BONUS
// Address:  0x98622c
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:84

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_BONUS = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f688` | — | — | DATA | No |
| `0x652d54` | MatchAllModelStrings | — | PARAM | No |
| `0x4e71e0` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x4e7bd4` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x65e94c` | InitModelIndices | — | WRITE | No |
| `0x4e4968` | CPickup::GiveUsAPickUpObject | CPickup | READ | No |
