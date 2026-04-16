# Global `MI_HORSESHOE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986302` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:205

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_HORSESHOE
// Address:  0x986302
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:205

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_HORSESHOE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b048` | — | — | DATA | No |
| `0x652ed0` | MatchAllModelStrings | — | PARAM | No |
| `0x4e7358` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x507b94` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x65e9e8` | InitModelIndices | — | WRITE | No |
