# Global `MI_HARVESTERBODYPART3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862cc` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:177

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_HARVESTERBODYPART3
// Address:  0x9862cc
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:177

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_HARVESTERBODYPART3 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fa70` | — | — | DATA | No |
| `0x653424` | MatchAllModelStrings | — | PARAM | No |
| `0x493838` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493894` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x778080` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |
