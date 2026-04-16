# Global `MI_PICKUP_PROPERTY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98623a` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:91

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_PROPERTY
// Address:  0x98623a
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:91

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_PROPERTY = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb08` | — | — | DATA | No |
| `0x652df4` | MatchAllModelStrings | — | PARAM | No |
| `0x4e7a10` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7be8` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x51e3a0` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x65e934` | InitModelIndices | — | WRITE | No |
| `0x4e56ec` | CPickup::Update | CPickup | READ | No |
