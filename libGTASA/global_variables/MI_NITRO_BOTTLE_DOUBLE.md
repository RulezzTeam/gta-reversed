# Global `MI_NITRO_BOTTLE_DOUBLE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98630c` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:212

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_NITRO_BOTTLE_DOUBLE
// Address:  0x98630c
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:212

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_NITRO_BOTTLE_DOUBLE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ad88` | — | — | DATA | No |
| `0x652f20` | MatchAllModelStrings | — | PARAM | No |
| `0x7b02ac` | CVehicle::SetVehicleUpgradeFlags | CVehicle | READ | No |
