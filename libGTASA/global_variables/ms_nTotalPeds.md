# Global `ms_nTotalPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90aa8` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:103

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nTotalPeds
// Address:  0xd90aa8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:103


sdword ms_nTotalPeds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c158` | — | — | DATA | No |
| `0x6cbdec` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | WRITE | No |
| `0x6cc19c` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb574` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x6cb71c` | CPopulation::Update | CPopulation | WRITE | No |
