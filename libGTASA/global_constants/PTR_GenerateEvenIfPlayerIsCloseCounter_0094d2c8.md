# Global `PTR_GenerateEvenIfPlayerIsCloseCounter_0094d2c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d2c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `35 66 da 00 00 00 00 00`

**Decoded Value:** `00da6635`

### C-like Declaration

```c
// Global Variable: PTR_GenerateEvenIfPlayerIsCloseCounter_0094d2c8
// Address:  0x94d2c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 35 66 da 00 00 00 00 00
// Decoded value:   00da6635

pointer PTR_GenerateEvenIfPlayerIsCloseCounter_0094d2c8 = 00da6635;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abc44` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x68007c` | CTheCarGenerators::Save | CTheCarGenerators | READ | No |
| `0x6801a8` | CTheCarGenerators::Load | CTheCarGenerators | READ | No |
| `0x790124` | CCarGenerator::Process | CCarGenerator | READ | No |
| `0x790398` | CCarGenerator::CheckIfWithinRangeOfAnyPlayers | CCarGenerator | READ | No |
| `0x7905dc` | CTheCarGenerators::Process | CTheCarGenerators | READ | No |
| `0x7907c0` | CTheCarGenerators::Init | CTheCarGenerators | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xda6635` | — | — | — | DATA | No |
