# Global `ms_nTotalGangPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90aa4` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:101

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nTotalGangPeds
// Address:  0xd90aa4
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:101


sdword ms_nTotalGangPeds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e388` | — | — | DATA | No |
| `0x6cbde8` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | WRITE | No |
| `0x6cb568` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x6cb6e8` | CPopulation::Update | CPopulation | WRITE | No |
