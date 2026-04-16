# Global `MI_SAMSITE2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862ae` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:162

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_SAMSITE2
// Address:  0x9862ae
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:162

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_SAMSITE2 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949ff8` | — | — | DATA | No |
| `0x63bb2c` | CObject::Init | CObject | READ | No |
| `0x6cba30` | CPopulation::ManagePopulation | CPopulation | READ | No |
| `0x6532f8` | MatchAllModelStrings | — | PARAM | No |
| `0x6cde80` | CPopulation::ManageAllPopulation | CPopulation | READ | No |
| `0x6cd384` | CPopulation::FindDummyDistForModel | CPopulation | READ | No |
| `0x6cd548` | CPopulation::ManageObject | CPopulation | READ | No |
| `0x6cd524` | CPopulation::ManageObject | CPopulation | READ | No |
| `0x63d470` | CObject::ProcessControlLogic | CObject | READ | No |
| `0x6cd820` | CPopulation::ManageDummy | CPopulation | READ | No |
