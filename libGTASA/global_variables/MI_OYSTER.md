# Global `MI_OYSTER`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986300` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:204

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_OYSTER
// Address:  0x986300
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:204

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_OYSTER = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951150` | — | — | DATA | No |
| `0x652ebc` | MatchAllModelStrings | — | PARAM | No |
| `0x4e733c` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x507b94` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x65e9dc` | InitModelIndices | — | WRITE | No |
| `0x4e4818` | CPickup::GiveUsAPickUpObject | CPickup | READ | No |
