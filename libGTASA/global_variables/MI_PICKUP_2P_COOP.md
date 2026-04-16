# Global `MI_PICKUP_2P_COOP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986242` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:95

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_2P_COOP
// Address:  0x986242
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:95

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_2P_COOP = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94edb0` | — | — | DATA | No |
| `0x652e44` | MatchAllModelStrings | — | PARAM | No |
| `0x65e9b8` | InitModelIndices | — | WRITE | No |
| `0x4e4e50` | CPickup::Update | CPickup | READ | No |
