# Global `MI_PICKUP_CLOTHES`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98623e` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:93

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_CLOTHES
// Address:  0x98623e
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:93

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_CLOTHES = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aa58` | — | — | DATA | No |
| `0x652e1c` | MatchAllModelStrings | — | PARAM | No |
| `0x4e7eac` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x65e9a0` | InitModelIndices | — | WRITE | No |
| `0x4e497c` | CPickup::GiveUsAPickUpObject | CPickup | READ | No |
