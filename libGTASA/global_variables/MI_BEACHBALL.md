# Global `MI_BEACHBALL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986272` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:128

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_BEACHBALL
// Address:  0x986272
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:128

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_BEACHBALL = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e348` | — | — | DATA | No |
| `0x5cc6e8` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca968` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x6530a0` | MatchAllModelStrings | — | PARAM | No |
| `0x7c0688` | CWaterLevel::CreateBeachToy | CWaterLevel | READ | No |
| `0x7c0714` | CWaterLevel::CreateBeachToy | CWaterLevel | READ | No |
| `0x65ea6c` | InitModelIndices | — | WRITE | No |
| `0x6cd44c` | CPopulation::ManageObject | CPopulation | READ | No |
