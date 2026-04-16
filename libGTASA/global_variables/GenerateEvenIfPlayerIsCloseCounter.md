# Global `GenerateEvenIfPlayerIsCloseCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda6635` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** cargen.h:167

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GenerateEvenIfPlayerIsCloseCounter
// Address:  0xda6635
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cargen.h:167


uchar GenerateEvenIfPlayerIsCloseCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d2c8` | — | — | DATA | No |
| `0x4abc4c` | CCarCtrl::GenerateRandomCars | CCarCtrl | WRITE | No |
| `0x68007c` | CTheCarGenerators::Save | CTheCarGenerators | PARAM | No |
| `0x6801a8` | CTheCarGenerators::Load | CTheCarGenerators | PARAM | No |
| `0x790128` | CCarGenerator::Process | CCarGenerator | READ | No |
| `0x79039c` | CCarGenerator::CheckIfWithinRangeOfAnyPlayers | CCarGenerator | READ | No |
| `0x7905e0` | CTheCarGenerators::Process | CTheCarGenerators | READ | No |
| `0x7905ec` | CTheCarGenerators::Process | CTheCarGenerators | WRITE | No |
| `0x7907d0` | CTheCarGenerators::Init | CTheCarGenerators | WRITE | No |
