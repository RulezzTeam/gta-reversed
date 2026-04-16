# Global `MI_PICKUP_PROPERTY_FORSALE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98623c` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:92

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_PROPERTY_FORSALE
// Address:  0x98623c
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:92

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_PROPERTY_FORSALE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bf70` | — | — | DATA | No |
| `0x652e08` | MatchAllModelStrings | — | PARAM | No |
| `0x4e7a94` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7bfc` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x51e43c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x65e940` | InitModelIndices | — | WRITE | No |
| `0x4e5700` | CPickup::Update | CPickup | READ | No |
