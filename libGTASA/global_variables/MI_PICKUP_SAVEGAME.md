# Global `MI_PICKUP_SAVEGAME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986238` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:90

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_SAVEGAME
// Address:  0x986238
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:90

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_SAVEGAME = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d678` | — | — | DATA | No |
| `0x652de0` | MatchAllModelStrings | — | PARAM | No |
| `0x4e7e98` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x65e994` | InitModelIndices | — | WRITE | No |
| `0x4e5a5c` | CPickup::Update | CPickup | READ | No |
| `0x4e4e28` | CPickup::Update | CPickup | READ | No |
