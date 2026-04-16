# Global `MI_BEACHTOWEL04`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862a2` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:153

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_BEACHTOWEL04
// Address:  0x9862a2
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:153

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_BEACHTOWEL04 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d368` | — | — | DATA | No |
| `0x653280` | MatchAllModelStrings | — | PARAM | No |
| `0x7c0784` | CWaterLevel::CreateBeachToy | CWaterLevel | READ | No |
| `0x65eb8c` | InitModelIndices | — | WRITE | No |
| `0x6cd594` | CPopulation::ManageObject | CPopulation | READ | No |
