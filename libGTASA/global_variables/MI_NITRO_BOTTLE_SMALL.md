# Global `MI_NITRO_BOTTLE_SMALL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986308` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:210

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_NITRO_BOTTLE_SMALL
// Address:  0x986308
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:210

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_NITRO_BOTTLE_SMALL = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b330` | — | — | DATA | No |
| `0x652ef8` | MatchAllModelStrings | — | PARAM | No |
| `0x7b02cc` | CVehicle::SetVehicleUpgradeFlags | CVehicle | READ | No |
| `0x7b0590` | CVehicle::GetUpgrade | CVehicle | READ | No |
| `0x7b0148` | CVehicle::AddVehicleUpgrade | CVehicle | READ | No |
