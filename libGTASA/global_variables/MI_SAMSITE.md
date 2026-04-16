# Global `MI_SAMSITE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862ac` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:161

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_SAMSITE
// Address:  0x9862ac
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:161

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_SAMSITE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe78` | — | — | DATA | No |
| `0x63bb18` | CObject::Init | CObject | READ | No |
| `0x6cba04` | CPopulation::ManagePopulation | CPopulation | READ | No |
| `0x6532e4` | MatchAllModelStrings | — | PARAM | No |
| `0x6cde54` | CPopulation::ManageAllPopulation | CPopulation | READ | No |
| `0x6cd35c` | CPopulation::FindDummyDistForModel | CPopulation | READ | No |
| `0x6cd4e0` | CPopulation::ManageObject | CPopulation | READ | No |
| `0x63d45c` | CObject::ProcessControlLogic | CObject | READ | No |
| `0x6cd7f0` | CPopulation::ManageDummy | CPopulation | READ | No |
