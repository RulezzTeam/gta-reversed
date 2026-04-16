# Global `MI_PICKUP_CAMERA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986232` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:87

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PICKUP_CAMERA
// Address:  0x986232
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:87

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PICKUP_CAMERA = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e40` | — | — | DATA | No |
| `0x652d90` | MatchAllModelStrings | — | PARAM | No |
| `0x4e7660` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x50668c` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x65e970` | InitModelIndices | — | WRITE | No |
| `0x4e5f74` | CPickup::Update | CPickup | READ | No |
| `0x4e4e14` | CPickup::Update | CPickup | READ | No |
