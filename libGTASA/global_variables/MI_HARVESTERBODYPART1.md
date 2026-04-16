# Global `MI_HARVESTERBODYPART1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862c8` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:175

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_HARVESTERBODYPART1
// Address:  0x9862c8
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:175

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_HARVESTERBODYPART1 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a38` | — | — | DATA | No |
| `0x6533fc` | MatchAllModelStrings | — | PARAM | No |
| `0x493810` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493874` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x778080` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |
